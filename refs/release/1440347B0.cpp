// Starting point from Iblis-2R, Release 0x140CD62E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Settings_0000000140CDA760;
struct Holder_0000000140CDA760 { void* pFirst; Settings_0000000140CDA760* pSettings; };
extern Holder_0000000140CDA760* g_00000001418A95B8;
struct Link_140CD62E0 { Link_140CD62E0* pNext; Link_140CD62E0* pPrev; };
struct Registry_140CD62E0 { void* pUnk00; Link_140CD62E0 tHead; };
struct Info_140CD62E0 { char aUnk00[0x80]; int nValue; };
struct Entry_140CD62E0 { void* pUnk00; Link_140CD62E0 tLink; char aUnk18[0x95B8-0x18]; Info_140CD62E0* pInfo; };
struct Source_140CD62E0
{
    virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4();
    virtual bool IsReady();
    char aUnk08[0x10];
    Entry_140CD62E0* pEntry;
};
// 0x00000001440347B0
bool sub_00000001440347B0(Source_140CD62E0* pSource, int* pOut)
{
    if (!pSource->IsReady())
        return false;
    Entry_140CD62E0* pEntry = pSource->pEntry;
    if (!pEntry)
        return false;
    Registry_140CD62E0* pRegistry = (Registry_140CD62E0*)g_00000001418A95B8->pFirst;
    Link_140CD62E0* pLink = pRegistry->tHead.pNext;
    do
    {
        if (pLink == &pEntry->tLink)
        {
            Info_140CD62E0* pInfo = pEntry->pInfo;
            if (!pInfo || !pOut)
                return false;
            *pOut = pInfo->nValue;
            return true;
        }
        pLink = pLink->pNext;
    } while (pLink != &pRegistry->tHead);
    return false;
}
