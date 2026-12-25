// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436428F0;
struct Object_1436428F0_1;
struct Object_1436428F0_1
{
    char _unk0x00[0x13];
};
struct Object_1436428F0
{
    char _unk0x00[0x13];
};

bool sub_0000000143642270(unsigned char, void*, void*);   // 0x0000000143642270
void* sub_00000001436432C0(void*);   // 0x00000001436432C0

// 0x00000001436428F0
void sub_00000001436428F0(Object_1436428F0* pArg1, Object_1436428F0* pArg2, unsigned char nArg3)
{
    Object_1436428F0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1436428F0* pLocal2 = pLocal1;
        Object_1436428F0_1 tLocal3;
        tLocal3 = *(Object_1436428F0_1*)sub_00000001436432C0(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000143642270(nArg3, &tLocal3, (char*)pLocal2 - 19))
        {
            *pLocal2 = *(Object_1436428F0*)sub_00000001436432C0((char*)pLocal2 - 19);
            --pLocal2;
        }
        *pLocal2 = *(Object_1436428F0*)sub_00000001436432C0(&tLocal3);
    }
}
