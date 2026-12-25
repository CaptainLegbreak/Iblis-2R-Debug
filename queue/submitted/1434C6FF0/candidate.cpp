// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A5CE0;
struct Object_1434C6FF0;
struct Object_1434C6FF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434A5CE0
{
    void* _unk0x00[4];
};

int sub_0000000143417F50(void*);   // 0x0000000143417F50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143418510(void*);   // 0x0000000143418510
int sub_00000001434751F0(void*);   // 0x00000001434751F0
void sub_00000001434A4740(void*);   // 0x00000001434A4740
int sub_00000001434A4870(void*, int);   // 0x00000001434A4870
int sub_00000001434A5CE0(Object_1434A5CE0*, int);   // 0x00000001434A5CE0
void* sub_00000001434C7B80(void*, void*);   // 0x00000001434C7B80

// 0x00000001434C6FF0
int sub_00000001434C6FF0(Object_1434C6FF0* pArg1, void* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7, int* pArg8)
{
    Object_1434A5CE0 tLocal1;
    sub_00000001434C7B80(&tLocal1, pArg1->p08);
    int nLocal2 = (int)sub_0000000143418510(pArg2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (int nLocal5 = sub_0000000143417F50(pArg2); nLocal5 >= 0; nLocal5 = sub_0000000143417F50(pArg2))
    {
        int nLocal6 = nLocal4 == 0 ? sub_00000001434A5CE0(&tLocal1, nLocal5) : sub_00000001434A4870(&tLocal1, nLocal5);
        int nLocal7 = (int)(long long)sub_0000000143418510(pArg2) - nLocal2;
        ++nLocal4;
        if (nLocal6 >= 2)
        {
            if (nLocal3 < nArg4)
            {
                if (pArg7)
                    pArg7[nLocal3] = sub_00000001434751F0(&tLocal1);
                if (pArg5)
                    pArg5[nLocal3] = nLocal7;
                if (pArg6)
                    pArg6[nLocal3] = nLocal4;
                ++nLocal3;
            }
            if (nLocal6 == 2)
                break;
        }
        else if (nLocal6 == 0)
            break;
        if (nLocal7 >= nArg3)
            break;
    }
    if (pArg8)
        *pArg8 = nLocal4;
    int nLocal8 = nLocal3;
    sub_00000001434A4740(&tLocal1);
    return nLocal8;
}
