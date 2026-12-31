#pragma once
// Who wants to hear of an event: callbacks with a number each, by which they are taken out again. The names are made up; the lists are members of
// the object that 0x0000000140A2E750 returns.
#include "blz/algorithm.h"
#include "blz/function.h"
#include "blz/vector.h"

struct UNIT;

bool sub_0000000140A2E730();                // 0x0000000140A2E730

template <class Signature>
class CallbackList;
template <class... Args>
class CallbackList<void(Args...)>
{
public:
    unsigned long long Add(const blz::function<void(Args...)>& fnCallback)
    {
        Entry tEntry;
        tEntry.fnCallback = fnCallback;
        tEntry.nId = m_nNextId++;
        m_entries.push_back(tEntry);
        return tEntry.nId;
    }
    void Remove(unsigned long long nId)
    {
        Entry* pEntry = blz::find(m_entries.begin(), m_entries.end(), nId);
        if (pEntry != m_entries.end())
            m_entries.unordered_erase(pEntry);
    }
    void Call(Args... args)
    {
        if (!sub_0000000140A2E730())
            return;
        for (Entry* pEntry = m_entries.begin(); pEntry != m_entries.end(); ++pEntry)
        {
            Entry tEntry = *pEntry;
            if (tEntry.fnCallback)
                tEntry.fnCallback(args...);
        }
    }

private:
    struct Entry
    {
        bool operator==(const unsigned long long& n) const { return n == nId; }

        blz::function<void(Args...)> fnCallback;   // 0x00
        unsigned long long nId;             // 0x28
    };
    blz::vector<Entry> m_entries;           // 0x00
    unsigned long long m_nNextId;           // 0x18
};

// a character's stat went up
struct StatRaised
{
    UNIT* hUnit;                            // 0x00
    int stat;                               // 0x08
    int nAmount;                            // 0x0C
};
typedef CallbackList<void(const StatRaised&)> StatRaisedCallbacks;
