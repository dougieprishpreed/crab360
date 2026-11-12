// GameState.FactDB: the run's named facts (ints, bools as 0/1, strings, enums as their names).  Every stat character
// reads the run's one (WorldStats._factDB): the cosmetics equipped to evolutions, the Wings' affinity, and the creature
// the codex keeps of a run.
#ifndef CRAB_WORLD_STATS_FACT_DB_H
#define CRAB_WORLD_STATS_FACT_DB_H

#include <map>
#include <string>
#include <vector>

namespace crab {

// GameState.EOperation
enum EOperation { Operation_Add = 0, Operation_Subtract = 1, Operation_Set = 2 };

class FactDB {
public:
    typedef std::map<std::string, int> IntFacts;
    typedef std::map<std::string, std::string> StringFacts;
    const IntFacts& GetIntFacts() const { return _facts; }
    const StringFacts& GetStringFacts() const { return _stringFacts; }
    bool GetBoolFact(const std::string& key, bool defaultValue = false) const { return GetIntFact(key, defaultValue ? 1 : 0) != 0; }
    int GetIntFact(const std::string& key, int defaultValue = 0) const {
        IntFacts::const_iterator it = _facts.find(key);
        return it != _facts.end() ? it->second : defaultValue;
    }
    std::string GetStringFact(const std::string& key, const std::string& defaultValue = std::string()) const {
        StringFacts::const_iterator it = _stringFacts.find(key);
        return it != _stringFacts.end() ? it->second : defaultValue;
    }
    void SetBoolFact(const std::string& key, bool isFulfilled) { _facts[key] = isFulfilled ? 1 : 0; }
    void SetIntFact(const std::string& key, int operationType, int value) {
        int current = GetIntFact(key);
        _facts[key] = operationType == Operation_Add ? current + value : operationType == Operation_Subtract ? current - value : value;
    }
    void SetStringFact(const std::string& key, const std::string& value) { _stringFacts[key] = value; }
    void Clear() { _facts.clear(); _stringFacts.clear(); }
private:
    IntFacts _facts;
    StringFacts _stringFacts;
};

} // namespace crab

#endif
