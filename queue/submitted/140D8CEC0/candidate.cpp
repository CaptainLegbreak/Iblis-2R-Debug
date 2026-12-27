// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Object_140D8CB70;
struct Object_140D8CEC0;
struct Object_140D8CEC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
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

// 0x0000000140D8CEC0
int sub_0000000140D8CEC0(void* pArg1, ROOM* pArg2, Object_140D8CB70* pArg3, int nArg4, Object_140D8CEC0* pArg5, int* pArg6, int* pArg7)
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
    int nLocal8 = pArg5->n00;
    ++pArg5;
    int nLocal9 = 0;
    int nLocal10 = 0;
    for (int nLocal11 = 0; nLocal11 < 20; ++nLocal11)
    {
        nLocal9 = nLocal3 + sub_0000000140491090(pLocal7, nLocal4);
        nLocal10 = nLocal1 + sub_0000000140491090(pLocal7, nLocal2);
        int nLocal12 = 1;
        Object_140D8CEC0* pLocal13 = pArg5;
        for (int nLocal14 = 0; nLocal14 < nLocal8; ++nLocal14)
        {
            if (nLocal5 != 0)
            {
                if (sub_000000014090D6E0(pArg2, nLocal9 + pLocal13->n00, pLocal13->n04) != nLocal6)
                {
                    nLocal12 = 0;
                    break;
                }
                if (!sub_0000000140CA3F90(pArg1, pArg2, pArg3, nLocal9 + pLocal13->n00, nLocal10 + pLocal13->n04, nArg4, 1, -1, 1))
                {
                    nLocal12 = 0;
                    break;
                }
            }
            else if (!sub_0000000140CA3EF0(pArg1, pArg2, nLocal9 + pLocal13->n00, nLocal10 + pLocal13->n04, nArg4, 1, -1, 1))
            {
                nLocal12 = 0;
                break;
            }
            ++pLocal13;
        }
        if (nLocal12 != 0)
        {
            *pArg6 = nLocal9;
            *pArg7 = nLocal10;
            return 1;
        }
    }
    return 0;
}
