// Starting point from Iblis-2R, Release 0x140CDA0A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Settings_0000000140CDA760;
struct Holder_0000000140CDA760 { void* pFirst; Settings_0000000140CDA760* pSettings; };
extern Holder_0000000140CDA760* g_00000001418A95B8;
struct Link_140CDA0A0 { Link_140CDA0A0* pNext; Link_140CDA0A0* pPrev; };
struct Registry_140CDA0A0 { void* pUnk00; Link_140CDA0A0 tHead; };

typedef void (*Callback_140CDA0A0)(void* pContext);
void sub_0000000140CD3FF0(void* pContext);

struct Entry_140CDA0A0 { void* pUnk00; Link_140CDA0A0 tLink; char aUnk18[0x93C0-0x18]; Callback_140CDA0A0 pfnCallback; };
struct Source_140CDA0A0
{
    char aUnk00[0x18];
    Entry_140CDA0A0* pEntry;            // 0x18
    char aUnk20[0xF0-0x20];
    void* pListener;                    // 0xF0
};

inline bool IsRegistered_140CDA0A0(Entry_140CDA0A0* pEntry)
{
    Registry_140CDA0A0* pRegistry = (Registry_140CDA0A0*)g_00000001418A95B8->pFirst;
    Link_140CDA0A0* pLink = pRegistry->tHead.pNext;
    do
    {
        if (pLink == &pEntry->tLink)
            return true;
        pLink = pLink->pNext;
    } while (pLink != &pRegistry->tHead);
    return false;
}

// Sets or clears the listener; while the entry is still registered, installs or removes its callback.
// 0x000000014403C630
bool sub_000000014403C630(Source_140CDA0A0* pSource, void* pListener)
{
    Entry_140CDA0A0* pEntry = pSource->pEntry;
    if (!pListener)
    {
        pSource->pListener = nullptr;
        if (!pEntry)
            return false;
        if (IsRegistered_140CDA0A0(pEntry))
        {
            pEntry->pfnCallback = nullptr;
            return true;
        }
        return false;
    }
    pSource->pListener = pListener;
    if (!pEntry || !IsRegistered_140CDA0A0(pEntry))
    {
        pSource->pListener = nullptr;
        return false;
    }
    pEntry->pfnCallback = sub_0000000140CD3FF0;
    return true;
}
