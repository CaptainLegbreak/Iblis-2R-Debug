// 0x000000014036A7E0  Source/D2Client/Game/Game.cpp

struct Object_14036A7E0;
struct Object_14036A7E0
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    unsigned int n70;                   // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
void sub_000000014036A600();   // 0x000000014036A600
void sub_000000014036A740();   // 0x000000014036A740

// 0x000000014036A7E0
void sub_000000014036A7E0()
{
    switch (((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C)
    {
    case 1:
    {
        Object_14036A7E0* pLocal2 = (Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->();
        if (pLocal2->n0C > *(volatile unsigned int*)&((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70)
        {
            if (sub_000000014036B460(1))
                sub_000000014036A600();
        }
        break;
    }
    case 2:
    {
        int nLocal4 = 1000;
        int nLocal5 = ((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70;
        int* pLocal6 = &nLocal5;
        if ((unsigned int)((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C > (unsigned int)(*pLocal6 + 1000))
            sub_000000014036A740();
        break;
    }
    }
}
