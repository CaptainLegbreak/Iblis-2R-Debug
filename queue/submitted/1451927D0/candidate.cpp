// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1451927D0;
struct Object_1451927D0_1;
struct Object_1451927D0_2;
struct Object_1451927D0
{
    void* _unk0x00[5];
};
struct Object_1451927D0_1
{
    long long _unk0x00[5];
};
struct Object_1451927D0_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x27];
    int n120;                           // 0x120
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* Erase(void*, void*);   // 0x00000001403BFE60
void Trap();   // 0x00000001450398C0
void sub_00000001450C2600(void*, void*, void*, void*);   // 0x00000001450C2600
void* sub_00000001450D85F0(void*);   // 0x00000001450D85F0
void* sub_0000000145147DC0(void*, void*);   // 0x0000000145147DC0
void* sub_0000000145198450(void*, void*, void*);   // 0x0000000145198450
void* sub_00000001451A2C20(void*);   // 0x00000001451A2C20

// 0x00000001451927D0
void* sub_00000001451927D0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1451927D0 tLocal1;
    int nLocal2;
    sub_00000001403353E0(&tLocal1, gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    Object_1451927D0_1 tLocal3;
    sub_00000001450C2600(pArg1, sub_0000000145198450(&tLocal3, pArg2, pArg3), 0, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    if (sub_00000001403BD260(&((Object_1451927D0_2*)sub_00000001450D85F0(pArg1))->nF8, (void*)"Stats.Generic"))
    {
        sub_0000000145147DC0(&((Object_1451927D0_2*)sub_00000001450D85F0(pArg1))->nD8, pArg3);
        ((Object_1451927D0_2*)sub_00000001450D85F0(pArg1))->n120 = nArg4;
        Erase(&((Object_1451927D0_2*)sub_00000001450D85F0(pArg1))->nF8, pArg2);
    }
    else
    {
        if (sub_00000001451A2C20(&((Object_1451927D0_2*)sub_00000001450D85F0(pArg1))->nD8) != sub_00000001451A2C20(pArg3))
        {
            Trap();
        }
    }
    return pArg1;
}
