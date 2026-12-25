// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457E2370;
struct Object_1457E2370
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494AAEA5[];   // 0x00000001494AAEA5
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000142FE5710(void*, unsigned char, void*);   // 0x0000000142FE5710
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0

// 0x00000001457E2370
void sub_00000001457E2370(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403965F0(pArg2);
    sub_00000001403965F0(pArg3);
    if (!sub_00000001403975D0(pArg1))
    {
        Object_1457E2370* pLocal1 = (Object_1457E2370*)sub_0000000142FE5710(pArg1, 92, (void*)-1);
        if (pLocal1 == (Object_1457E2370*)-1)
        {
            Buffer tLocal2;
            unsigned char nLocal3;
            sub_00000001403353E0(&tLocal2, (void const*)g_00000001494AAEA5, (unsigned long long)sub_0000000140335370(&nLocal3));
            Buffer tLocal4;
            sub_00000001457E2370(sub_00000001457E24F0(&tLocal4, pArg1, &tLocal2, 0), pArg2, pArg3);
            FreeBuffer(tLocal4);
            FreeBuffer(tLocal2);
            return;
        }
        Buffer tLocal5;
        String_000000014005D040(pArg2, sub_000000014039A230(pArg1, &tLocal5, nullptr, pLocal1));
        FreeBuffer(tLocal5);
        Buffer tLocal6;
        String_000000014005D040(pArg3, sub_000000014039A230(pArg1, &tLocal6, &pLocal1->n01, (void*)-1));
        FreeBuffer(tLocal6);
    }
}
