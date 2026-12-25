// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480EB20;
struct Object_14480EB20_1;
struct Object_14480EB20_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
};
struct Object_14480EB20
{
    char _unk0x00[0x28];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143DA8460(void*);   // 0x0000000143DA8460
void* sub_0000000143DA84C0(void*);   // 0x0000000143DA84C0
void* sub_0000000144816530(void*, void*, void*);   // 0x0000000144816530
void* sub_0000000144817E90(void*, void*);   // 0x0000000144817E90
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900

// 0x000000014480EB20
bool sub_000000014480EB20(Object_14480EB20_1* pArg1, void* pArg2)
{
    Object_14480EB20 tLocal1;
    sub_0000000144BFB8B0(&tLocal1);
    sub_0000000144A271D0(pArg2, &tLocal1);
    void* pLocal2;
    sub_0000000141062730(&pLocal2, &pArg1->n90);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_0000000144817E90(&pLocal3, &tLocal1);
    void* pLocal5 = pLocal4;
    void* pLocal6 = sub_0000000143DA84C0(&pArg1->n78);
    void* pLocal7 = sub_0000000143DA8460(&pArg1->n78);
    void* pLocal8 = sub_0000000144816530(pLocal7, pLocal6, pLocal5);
    bool bLocal9 = pLocal8 != sub_0000000143DA84C0(&pArg1->n78);
    sub_0000000141066960(&pLocal2);
    sub_0000000144BFB900(&tLocal1);
    return bLocal9;
}
