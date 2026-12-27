// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct Object_140C8AD80;
struct Object_140C8E900_1;
struct D2ClientStrc
{
    char _unk0x00[0x280];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x25F];
    int dwFlags;                        // 0x4E0
};

void* end(void*);   // 0x00000001403977C0
void* size(void*);   // 0x000000014039A0F0
void* data(void*);   // 0x0000000140486430
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* ClientOpenFromId(int);   // 0x0000000140C84780
void* sub_0000000140C8AD80(Object_140C8AD80*);   // 0x0000000140C8AD80
void* sub_0000000140C8E900(Object_140C8E900_1*);   // 0x0000000140C8E900
bool sub_0000000140C8ED30(void*);   // 0x0000000140C8ED30
void* sub_0000000140C8EF90(void*);   // 0x0000000140C8EF90

// 0x0000000140C84360
bool sub_0000000140C84360(int nArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    if (!pLocal1)
        return false;
    Object_140C8AD80* pLocal2 = (Object_140C8AD80*)(&pLocal1->n280);
    if (nArg4)
        sub_0000000140C8AD80(pLocal2);
    if (sub_0000000140C8ED30(pLocal2))
        return false;
    void* pLocal3 = sub_0000000140C8E900((Object_140C8E900_1*)pLocal2);
    void* pLocal4 = end(sub_0000000140C8E900((Object_140C8E900_1*)pLocal2));
    sub_0000000140941CE0(pLocal3, pLocal4, (void*)nArg2, (void*)(nArg2 + nArg3));
    int nLocal5 = 0xAA55AA55;
    if (size(sub_0000000140C8E900((Object_140C8E900_1*)pLocal2)) > (void*)0x4000 && (sub_0000000140C8EF90(pLocal2) == (void*)1 || !memcmp(data(sub_0000000140C8E900((Object_140C8E900_1*)pLocal2)), (const void*)(&nLocal5), 4)))
        return false;
    if (nArg3 == 0)
        pLocal1->dwFlags |= 8;
    return true;
}
