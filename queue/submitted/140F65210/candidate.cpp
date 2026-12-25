// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F65210;
struct Object_140F65210_1;
struct Object_140F65210_2;
struct Object_140F65210_2
{
    char _unk0x00[0x540];
};
struct Object_140F65210_1
{
    char _unk0x00[0x540];
};
struct Object_140F65210
{
    char _unk0x00[0x540];
};

void* sub_0000000140F649F0(void*, void*, void*);   // 0x0000000140F649F0
void* sub_0000000140F67FF0(void*, void*);   // 0x0000000140F67FF0
bool sub_0000000140F69220(void*, void*, void*);   // 0x0000000140F69220
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F65210
void* sub_0000000140F65210(Object_140F65210* pArg1, Object_140F65210* pArg2, Object_140F65210_1* pArg3, Object_140F65210_1* pArg4, Object_140F65210_2* pArg5, void* pArg6)
{
    if (pArg1 != pArg2 && pArg3 != pArg4)
    {
        for (;;)
        {
            if (sub_0000000140F69220(&pArg6, pArg3, pArg1))
            {
                Object_140F65210_1* pLocal1 = pArg3;
                ++pArg3;
                Object_140F65210_2* pLocal2 = pArg5;
                ++pArg5;
                sub_0000000140F67FF0(pLocal2, pLocal1);
                if (pArg3 == pArg4)
                    break;
            }
            else
            {
                Object_140F65210* pLocal3 = pArg1;
                ++pArg1;
                Object_140F65210_2* pLocal4 = pArg5;
                ++pArg5;
                sub_0000000140F67FF0(pLocal4, pLocal3);
                if (pArg1 == pArg2)
                    break;
            }
        }
    }
    pArg5 = (Object_140F65210_2*)sub_0000000140F649F0(pArg1, pArg2, pArg5);
    pArg5 = (Object_140F65210_2*)sub_0000000140F649F0(pArg3, pArg4, pArg5);
    return pArg5;
}
