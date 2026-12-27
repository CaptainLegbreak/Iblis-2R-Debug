// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140690B50;
struct Object_140690B50_1;
struct Object_140690B50_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140690B50
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
// iblis: differs the types here are placeholders, and the code is the same
int OsClipboardPutString(void*);   // 0x0000000143712550

// 0x0000000140690B50
void sub_0000000140690B50(Object_140690B50_1* pArg1)
{
    Object_140690B50* pLocal1 = (Object_140690B50*)(&pArg1->n28);
    int nLocal2 = pLocal1->n04 < pLocal1->n08 ? pLocal1->n04 : pLocal1->n08;
    int nLocal3 = pLocal1->n04 > pLocal1->n08 ? pLocal1->n04 : pLocal1->n08;
    if (nLocal2 == nLocal3 || nLocal2 < 0 || nLocal3 < 0)
        return;
    Object_140690B50_1* pLocal4 = pArg1;
    Buffer tLocal5;
    substr(pLocal4, &tLocal5, (void*)(long long)nLocal2, (void*)(long long)(nLocal3 - nLocal2));
    OsClipboardPutString(c_str(&tLocal5));
    FreeBuffer(tLocal5);
}
