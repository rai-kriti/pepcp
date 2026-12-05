class ThroneInheritance {
public:
    unordered_map<string , vector<string>> childs;
    unordered_set<string> dead;
    string king;
    ThroneInheritance(string kingName) {
        king = kingName;
    }
    
    void birth(string parentName, string childName) {
        childs[parentName].push_back(childName);
    }
    
    void death(string name) {
        dead.insert(name);
    }
    
    void search(string name , vector<string> & ans){
        if(dead.find(name) ==  dead.end()){
            ans.push_back(name);
        }

        for(string child :  childs[name]) 
            search(child , ans);
    }

    vector<string> getInheritanceOrder() {
        vector<string> ans;
        search(king , ans);
        return ans;
    }
};

/**
 * Your ThroneInheritance object will be instantiated and called as such:
 * ThroneInheritance* obj = new ThroneInheritance(kingName);
 * obj->birth(parentName,childName);
 * obj->death(name);
 * vector<string> param_3 = obj->getInheritanceOrder();
 */