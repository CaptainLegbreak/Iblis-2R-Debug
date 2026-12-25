// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B984F0;
struct Object_140B984F0
{
    char _unk0x00[0x2238];
    unsigned char n2238;                // 0x2238
};

void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0
int sub_0000000140B9C8C0(void**);   // 0x0000000140B9C8C0

// 0x0000000140B984F0
int sub_0000000140B984F0(unsigned short nArg1)
{
    void* pLocal2 = GAME_IDToHandle(nArg1);
    Object_140B984F0* pLocal3 = (Object_140B984F0*)GAME_LookupByHandleImpl(pLocal2);
    int nLocal1 = 0;
    if (pLocal3)
    {
        nLocal1 = sub_0000000140B9C8C0((void**)(&pLocal3->n2238));
    }
    return nLocal1;
}
