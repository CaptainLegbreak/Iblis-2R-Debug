// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99F70;
struct Object_140B99F70
{
    char _unk0x00[0x2B0];
    void* p2B0;                         // 0x2B0
};

void* ClientOpenFromId(int);   // 0x0000000140C84780
void sub_0000000140C847F0(int);   // 0x0000000140C847F0
int GameHasClientById(void*, int);   // 0x0000000140C86880

// 0x0000000140B99F70
void* GameOpenFromClientID(int nArg1)
{
    Object_140B99F70* pLocal1 = (Object_140B99F70*)ClientOpenFromId(nArg1);
    void* pLocal2 = 0;
    if (pLocal1)
    {
        if (pLocal1->p2B0 && GameHasClientById(pLocal1->p2B0, nArg1))
        {
            pLocal2 = pLocal1->p2B0;
        }
        sub_0000000140C847F0(nArg1);
    }
    return pLocal2;
}
