// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417BAA00;
struct Object_1417BAA00_1;
struct Object_1417BAA00_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1417BAA00
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void* sub_000000014105ECA0(void*, int);   // 0x000000014105ECA0
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40
int sub_00000001417B1E20(void*);   // 0x00000001417B1E20
bool sub_00000001417B5850(void*, int);   // 0x00000001417B5850
bool sub_00000001417B7B40(void*, int);   // 0x00000001417B7B40
bool sub_00000001417B7BA0(void*, int);   // 0x00000001417B7BA0
void* sub_00000001417B8210(void*, int);   // 0x00000001417B8210
void* sub_00000001417B8280(void*, int);   // 0x00000001417B8280
void* sub_00000001417B9E60(void*, void*);   // 0x00000001417B9E60

// 0x00000001417BAA00
bool sub_00000001417BAA00(void* pArg1, void* pArg2, int nArg3, Object_1417BAA00* pArg4)
{
    Object_1417BAA00* pLocal1 = pArg4;
    if (sub_00000001417B7B40(pArg2, nArg3))
        return true;
    else if (!pLocal1->n14 && sub_00000001417B7BA0(pArg2, nArg3))
        return false;
    else
    {
        void* pLocal2 = sub_000000014105ECA0(pArg2, nArg3);
        if (pLocal2)
        {
            void* pLocal3;
            int nLocal4;
            bool bLocal5;
            return (bLocal5 = sub_00000001417B1D40(pLocal2), (nLocal4 = sub_00000001417B1E20(pLocal2), *(int*)(pLocal3 = pLocal1->p00, sub_00000001417B9E60(pLocal3, (void*)(unsigned long long)bLocal5)) == nLocal4));
        }
        else
        {
            void* pLocal6 = sub_000000014128E820(pArg2, nArg3);
            if (pLocal6)
            {
                void* pLocal7;
                int nLocal8;
                bool bLocal9;
                return (bLocal9 = sub_00000001417B1D40(pLocal6), (nLocal8 = sub_00000001417B1E20(pLocal6), *(int*)(pLocal7 = pLocal1->p00, sub_00000001417B9E60(pLocal7, (void*)(unsigned long long)bLocal9)) == nLocal8));
            }
            else
            {
                int* pLocal10 = (int*)sub_00000001417B8210(pArg2, nArg3);
                if (pLocal10)
                {
                    if (*pLocal10 != 0)
                        return *pLocal10 == *pLocal1->p08;
                }
                else
                {
                    Object_1417BAA00_1* pLocal11 = (Object_1417BAA00_1*)sub_00000001417B8280(pArg2, nArg3);
                    if (pLocal11)
                    {
                        if (sub_00000001417B5850(&pLocal11->n00, 0x811C9DC5) && sub_0000000141049250(&pLocal1->n10, g_0000000145C6B138))
                            return true;
                        else
                            return nArg3 == pLocal1->n10;
                    }
                }
            }
        }
    }
    return true;
}
