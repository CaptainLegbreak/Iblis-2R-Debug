// Starting point from Iblis-2R, Release 0x140CD5D70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Settings_0000000140CDA760;
struct Holder_0000000140CDA760 { void* pFirst; Settings_0000000140CDA760* pSettings; };
extern Holder_0000000140CDA760* g_00000001418A95B8;
struct Link_140CD5D70 { Link_140CD5D70* pNext; Link_140CD5D70* pPrev; };
struct Registry_140CD5D70 { void* pUnk00; Link_140CD5D70 tHead; };
struct Entry_140CD5D70 { void* pUnk00; Link_140CD5D70 tLink; };

struct Queue_140CD5D70
{
    char aUnk00[0x18];
    void* pPending;                                     // +0x18
};

struct Source_140CD5D70
{
    char aUnk00[0x18];
    Entry_140CD5D70* pEntry;                            // 0x18
    char aUnk20[0x30];
    Queue_140CD5D70 tQueue;                             // 0x50
};

void sub_0000000140C2C4E0(Queue_140CD5D70* pQueue);
void sub_0000000140D09220(Entry_140CD5D70* pEntry);

// Drains the source's queue, then, when its entry is still linked in the global registry, hands the entry on.
// 0x0000000144033FC0
void sub_0000000144033FC0(Source_140CD5D70* pSource)
{
    while (pSource->tQueue.pPending)
        sub_0000000140C2C4E0(&pSource->tQueue);
    Entry_140CD5D70* pEntry = pSource->pEntry;
    if (!pEntry)
        return;
    Registry_140CD5D70* pRegistry = (Registry_140CD5D70*)g_00000001418A95B8->pFirst;
    Link_140CD5D70* pLink = pRegistry->tHead.pNext;
    do
    {
        if (pLink == &pEntry->tLink)
        {
            sub_0000000140D09220(pEntry);
            return;
        }
        pLink = pLink->pNext;
    } while (pLink != &pRegistry->tHead);
}
