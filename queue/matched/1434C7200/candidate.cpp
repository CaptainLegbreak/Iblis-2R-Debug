// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C7200;
struct Object_1434C7200_1;
struct Object_1434C7200_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434C7200
{
    void* _unk0x00[4];
};

int sub_0000000143417F50(void*);   // 0x0000000143417F50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143418510(void*);   // 0x0000000143418510
void* sub_00000001434AE690(void*, void*);   // 0x00000001434AE690
int sub_00000001434AE6F0(void*);   // 0x00000001434AE6F0
int sub_00000001434C73E0(void*, int);   // 0x00000001434C73E0
int sub_00000001434C7C10(void*, int);   // 0x00000001434C7C10
void sub_00000001434CBF50(void*);   // 0x00000001434CBF50
int sub_00000001434CBFF0(void*, int);   // 0x00000001434CBFF0

// 0x00000001434C7200
int sub_00000001434C7200(Object_1434C7200_1* pArg1, void* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7, int* pArg8)
{
    Object_1434C7200 tLocal1;
    sub_00000001434AE690(&tLocal1, pArg1->p08);
    int nLocal2 = (int)sub_0000000143418510(pArg2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (int nLocal5 = sub_0000000143417F50(pArg2); nLocal5 >= 0; nLocal5 = sub_0000000143417F50(pArg2))
    {
        int nLocal6 = nLocal4 == 0 ? sub_00000001434C7C10(&tLocal1, sub_00000001434C73E0(pArg1, nLocal5)) : sub_00000001434CBFF0(&tLocal1, sub_00000001434C73E0(pArg1, nLocal5));
        int nLocal7 = (int)(long long)sub_0000000143418510(pArg2) - nLocal2;
        ++nLocal4;
        if (nLocal6 >= 2)
        {
            if (nLocal3 < nArg4)
            {
                if (pArg7)
                    pArg7[nLocal3] = sub_00000001434AE6F0(&tLocal1);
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
    sub_00000001434CBF50(&tLocal1);
    return nLocal8;
}
