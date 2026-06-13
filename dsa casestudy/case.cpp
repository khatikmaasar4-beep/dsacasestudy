#include <iostream>
#include <queue>
#include <stack>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

// ---------------- TREE STRUCTURE ----------------

struct SegmentNode {
    string segmentName;
    vector<SegmentNode*> children;

    SegmentNode(string name) {
        segmentName = name;
    }
};

void displayTree(SegmentNode* root, int level = 0) {
    for(int i = 0; i < level; i++)
        cout << "  ";

    cout << "- " << root->segmentName << endl;

    for(auto child : root->children)
        displayTree(child, level + 1);
}

// ---------------- STACK (PROCESS LOG) ----------------

stack<string> processLog;

void addProcess(string step) {
    processLog.push(step);
    cout << "Process Added: " << step << endl;
}

void rollbackProcess() {
    if(!processLog.empty()) {
        cout << "Rollback: " << processLog.top() << endl;
        processLog.pop();
    } else {
        cout << "No process to rollback\n";
    }
}

// ---------------- QUEUE (TRANSCODING LINE) ----------------

queue<string> transcodingQueue;

void addVideoPiece(string piece) {
    transcodingQueue.push(piece);
    cout << "Queued: " << piece << endl;
}

void processVideoPiece() {
    if(!transcodingQueue.empty()) {
        cout << "Processing: " << transcodingQueue.front() << endl;
        transcodingQueue.pop();
    } else {
        cout << "Queue Empty\n";
    }
}

// ---------------- HASHING (FRAME LOOKUP) ----------------

unordered_map<string, bool> frameLookup;

void addFrame(string frameID) {
    frameLookup[frameID] = true;
}

void verifyFrame(string frameID) {
    if(frameLookup.find(frameID) != frameLookup.end())
        cout << "Frame Found: " << frameID << endl;
    else
        cout << "Frame Missing\n";
}

// ---------------- SORTING (COMPLEXITY SORTER) ----------------

struct VideoSegment {
    string name;
    int complexity;
};

bool compare(VideoSegment a, VideoSegment b) {
    return a.complexity > b.complexity;
}

void sortSegments(vector<VideoSegment>& segments) {
    sort(segments.begin(), segments.end(), compare);

    cout << "\nSegments Sorted by Complexity:\n";

    for(auto s : segments) {
        cout << s.name << " -> " << s.complexity << endl;
    }
}

// ---------------- GRAPH + DIJKSTRA ----------------

const int V = 5;

int minDistance(int dist[], bool visited[]) {
    int min = INT_MAX, minIndex;

    for(int v = 0; v < V; v++) {
        if(!visited[v] && dist[v] <= min) {
            min = dist[v];
            minIndex = v;
        }
    }

    return minIndex;
}

void dijkstra(int graph[V][V], int src) {
    int dist[V];
    bool visited[V];

    for(int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        visited[i] = false;
    }

    dist[src] = 0;

    for(int count = 0; count < V - 1; count++) {

        int u = minDistance(dist, visited);
        visited[u] = true;

        for(int v = 0; v < V; v++) {

            if(!visited[v] &&
               graph[u][v] &&
               dist[u] != INT_MAX &&
               dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nMinimum Latency Paths:\n";

    for(int i = 0; i < V; i++) {
        cout << "Server " << src << " -> Server "
             << i << " = " << dist[i] << endl;
    }
}

// ---------------- PRIORITY QUEUE (LOAD BALANCER) ----------------

struct Server {
    int load;
    string name;

    bool operator<(const Server& other) const {
        return load > other.load;
    }
};

priority_queue<Server> loadBalancer;

void addServer(string name, int load) {
    loadBalancer.push({load, name});
}

void assignJob() {
    if(!loadBalancer.empty()) {

        Server s = loadBalancer.top();
        loadBalancer.pop();

        cout << "\nJob Assigned to Least Busy Server: "
             << s.name
             << " (Load: " << s.load << ")\n";

        s.load++;

        loadBalancer.push(s);
    }
}

// ---------------- MAIN ----------------

int main() {

    cout << "===== CLOUD VIDEO STREAMING TRANSCODER NET =====\n\n";

    // TREE
    SegmentNode* root = new SegmentNode("Global_Server");

    SegmentNode* asia = new SegmentNode("Asia");
    SegmentNode* europe = new SegmentNode("Europe");

    root->children.push_back(asia);
    root->children.push_back(europe);

    asia->children.push_back(new SegmentNode("Mumbai_Server"));
    europe->children.push_back(new SegmentNode("London_Server"));

    cout << "Server Directory Tree:\n";
    displayTree(root);

    // STACK
    cout << "\nPROCESS LOG:\n";

    addProcess("Frame Decoding");
    addProcess("4K Encoding");
    addProcess("Compression");

    rollbackProcess();

    // QUEUE
    cout << "\nTRANSCODING QUEUE:\n";

    addVideoPiece("Video_1");
    addVideoPiece("Video_2");

    processVideoPiece();

    // HASHING
    cout << "\nFRAME LOOKUP:\n";

    addFrame("FRAME101");
    addFrame("FRAME202");

    verifyFrame("FRAME101");
    verifyFrame("FRAME999");

    // SORTING
    vector<VideoSegment> segments = {
        {"ActionScene", 95},
        {"DialogueScene", 30},
        {"ExplosionScene", 80}
    };

    sortSegments(segments);

    // GRAPH
    int graph[V][V] = {
        {0, 10, 0, 30, 100},
        {10, 0, 50, 0, 0},
        {0, 50, 0, 20, 10},
        {30, 0, 20, 0, 60},
        {100, 0, 10, 60, 0}
    };

    dijkstra(graph, 0);

    // LOAD BALANCER
    addServer("Server_A", 10);
    addServer("Server_B", 3);
    addServer("Server_C", 7);

    assignJob();

    return 0;
}