class MedianFinder {
private:
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
public:
    MedianFinder() {
    }
    
    void addNum(int num) {
        maxHeap.push(num);
        int x = maxHeap.top(); maxHeap.pop();
        minHeap.push(x);

        if(minHeap.size() > maxHeap.size() + 1) {
            int n = minHeap.top();
            minHeap.pop();
            maxHeap.push(n);
        }
    }
    
    double findMedian() {
        double median = 0.0;
        if(minHeap.size() == maxHeap.size()) {
            median = (minHeap.top() + maxHeap.top()) / 2.0;
        } else {
            median = double(minHeap.top());
        }
        return median;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */