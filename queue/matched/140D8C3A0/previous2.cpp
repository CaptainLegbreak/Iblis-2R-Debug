// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Object_140D8CB70;
struct Object_140D8CB70
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CA3F90(void*, void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D8CB70(void*, Object_140D8CB70*, int*, int*, int*, int*);   // 0x0000000140D8CB70
int sub_0000000140D8CCB0(void*, void*, int, int);   // 0x0000000140D8CCB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D8C3A0
int sub_0000000140D8C3A0(void* pArg1, ROOM* pArg2, Object_140D8CB70* pArg3, int nArg4, int* pArg5, int* pArg6, int nArg7)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    sub_0000000140D8CB70(pArg2, pArg3, &nLocal3, &nLocal1, &nLocal4, &nLocal2);
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (pArg3)
    {
        nLocal6 = pArg3->n28;
        nLocal5 = 1;
    }
    void* pLocal7 = sub_000000014090DF90(pArg2);
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    for (int nLocal11 = 0; nLocal11 < 20; ++nLocal11)
    {
        nLocal9 = nLocal3 + sub_0000000140491090(pLocal7, nLocal4);
        nLocal10 = nLocal1 + sub_0000000140491090(pLocal7, nLocal2);
        if (nArg7 != 0 && sub_0000000140D8CCB0(pArg1, pArg2, nLocal9, nLocal10))
            continue;
        if (nLocal5 != 0)
        {
            if (sub_000000014090D6E0(pArg2, nLocal9, nLocal10) != nLocal6)
                continue;
            if (sub_0000000140CA3F90(pArg1, pArg2, pArg3, nLocal9, nLocal10, nArg4, 1, -1, 1))
            {
                nLocal8 = 1;
                break;
            }
        }
        else if (sub_0000000140CA3EF0(pArg1, pArg2, nLocal9, nLocal10, nArg4, 1, -1, 1))
        {
            nLocal8 = 1;
            break;
        }
    }
    if (nLocal8 == 0)
        return 0;
    *pArg5 = nLocal9;
    *pArg6 = nLocal10;
    return 1;
}
