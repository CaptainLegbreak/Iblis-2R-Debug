// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D4070;
struct Object_1410D4070_1;
struct Object_1410D4070_1
{
    char _unk0x00[0xF0];
};
struct Object_1410D4070
{
    char _unk0x00[0xF0];
};

bool sub_00000001410CE210(unsigned char, void*, void*);   // 0x00000001410CE210
void* sub_00000001410E2BA0(void*);   // 0x00000001410E2BA0
void* sub_0000000141108DF0(void*, void*);   // 0x0000000141108DF0
void sub_000000014110BD30(void*);   // 0x000000014110BD30
void* sub_000000014110D370(void*, void*);   // 0x000000014110D370

// 0x00000001410D4070
void sub_00000001410D4070(Object_1410D4070* pArg1, Object_1410D4070* pArg2, unsigned char nArg3)
{
    Object_1410D4070* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1410D4070* pLocal2 = pLocal1;
        Object_1410D4070_1 tLocal3;
        sub_0000000141108DF0(&tLocal3, sub_00000001410E2BA0(pLocal1));
        while (pLocal2 != pArg1 && sub_00000001410CE210(nArg3, &tLocal3, (char*)pLocal2 - 240))
        {
            sub_000000014110D370(pLocal2, sub_00000001410E2BA0((char*)pLocal2 - 240));
            --pLocal2;
        }
        sub_000000014110D370(pLocal2, sub_00000001410E2BA0(&tLocal3));
        sub_000000014110BD30(&tLocal3);
    }
}
