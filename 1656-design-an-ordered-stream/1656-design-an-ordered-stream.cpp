class OrderedStream {
public:
    vector<string> v;
    int idx;
    OrderedStream(int n) {
        v.resize(n);
        idx =0;

    }
    
    vector<string> insert(int idKey, string value) {
        v[idKey - 1]= value;
        vector<string> ans;

        while(idx <  v.size()  && v[idx]  != ""){
            ans.push_back(v[idx]);
            idx++;
        }
        return ans;
    }
};

/**
 * Your OrderedStream object will be instantiated and called as such:
 * OrderedStream* obj = new OrderedStream(n);
 * vector<string> param_1 = obj->insert(idKey,value);
 */