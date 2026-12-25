// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406DE200;
struct Object_1406DE200
{
    char _unk0x00[0x10];
};

void sub_00000001406D32D0(void*, void*);   // 0x00000001406D32D0
void* sub_00000001406D4690(void*, void*, void*);   // 0x00000001406D4690
void* sub_00000001406D46F0(void*);   // 0x00000001406D46F0
void* sub_00000001406D4730(void*);   // 0x00000001406D4730
void sub_00000001406D4C60(void*, void*);   // 0x00000001406D4C60
void* sub_00000001406DD980(void*);   // 0x00000001406DD980
void* sub_00000001406E26F0(void*, void*);   // 0x00000001406E26F0
void sub_00000001406E4840(void*);   // 0x00000001406E4840
bool sub_00000001406E56A0(void*, void*);   // 0x00000001406E56A0

// 0x00000001406DE200
void* sub_00000001406DE200(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001406D32D0(pArg2, pArg3);
    Object_1406DE200* pLocal1 = (Object_1406DE200*)sub_00000001406D46F0(pArg2);
    Object_1406DE200* pLocal2 = (Object_1406DE200*)sub_00000001406D4730(pArg3);
    pLocal1 = (Object_1406DE200*)sub_00000001406D4690(pLocal1, pLocal2, pArg4);
    Object_1406DE200* pLocal3 = pLocal1;
    if (pLocal1 != pLocal2)
    {
        while ((++pLocal1) != pLocal2)
        {
            if (!sub_00000001406E56A0(pLocal1, pArg4))
            {
                *pLocal3 = *(Object_1406DE200*)sub_00000001406DD980(pLocal1);
                ++pLocal3;
            }
        }
    }
    sub_00000001406D4C60(pArg2, &pLocal3);
    sub_00000001406E26F0(pArg1, pArg2);
    sub_00000001406E4840(pArg2);
    sub_00000001406E4840(pArg3);
    return pArg1;
}
