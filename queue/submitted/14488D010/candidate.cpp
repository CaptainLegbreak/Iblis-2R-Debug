// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14488D010;
struct Object_14488D010
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000149CC6F08;   // 0x0000000149CC6F08
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(void*, void*);   // 0x00000001404778F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
int sub_0000000144A4F6B0(void*, void*, void*, unsigned char);   // 0x0000000144A4F6B0

// 0x000000014488D010
int sub_000000014488D010(Object_14488D010* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = 0;
    if (nArg4)
    {
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)"WEB_TOKEN", (unsigned long long)sub_0000000140335370(&nLocal3));
        void* pLocal4 = sub_000000014033DC20(pArg2);
        void* pLocal5 = g_0000000149CC6F08;
        Buffer tLocal6;
        nLocal1 = sub_0000000144A4F6B0(sub_000000014376CC50(&tLocal6, (void*)"%s%s", pLocal5, pLocal4), &tLocal2, pArg3, 1);
        FreeBuffer(tLocal6);
        FreeBuffer(tLocal2);
    }
    else
    {
        void* pLocal7 = &pArg1->n150;
        Erase(sub_00000001404778F0(pLocal7, pArg2), pArg3);
    }
    return nLocal1;
}
