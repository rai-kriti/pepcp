class SeatManager {
public:
    int nextseat;
    priority_queue<int, vector<int>, greater<int>> pq;

    SeatManager(int n) {
        nextseat = 1;
    }

    int reserve() {
        if (!pq.empty()) {
            int seat = pq.top();
            pq.pop();
            return seat;
        }

        int seat = nextseat;
        nextseat++;

        return seat;
    }

    void unreserve(int seatNumber) {
        pq.push(seatNumber);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */