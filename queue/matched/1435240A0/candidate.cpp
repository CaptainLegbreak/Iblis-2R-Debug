// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;
struct Object_1435287D0;
struct Object_143528810;

void* sub_0000000143522670(int, int);   // 0x0000000143522670
int sub_00000001435227F0(void*);   // 0x00000001435227F0
void sub_0000000143522E40(void*, void*, void*);   // 0x0000000143522E40
void sub_00000001435235F0(void*);   // 0x00000001435235F0
void sub_0000000143523610(Object_1435287D0*, void*, int);   // 0x0000000143523610
void sub_0000000143523740(Object_1435287D0*, void*, int);   // 0x0000000143523740
void sub_0000000143523AF0(Object_1435287D0*, void*, void*);   // 0x0000000143523AF0
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_0000000143523F90(void*, void*, void*, void*);   // 0x0000000143523F90
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
void* sub_0000000143527160(void*);   // 0x0000000143527160
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0
void sub_0000000143528810(Object_143528810*, int);   // 0x0000000143528810
void sub_00000001435288D0(void*);   // 0x00000001435288D0

// 0x00000001435240A0
void sub_00000001435240A0(Object_1435287D0* pArg1, Object_1435287D0* pArg2, void* pArg3, void* pArg4, Object_143527040* pArg5)
{
    sub_00000001435288D0(pArg3);
    sub_00000001435288D0(pArg4);
    unsigned int nLocal1 = (unsigned int)sub_0000000143527160(pArg3);
    unsigned int nLocal2 = (unsigned int)sub_0000000143527160(pArg4);
    if (nLocal2 > nLocal1)
    {
        sub_0000000143526A90(pArg2, pArg3);
        sub_00000001435235F0(pArg1);
        return;
    }
    if (nLocal2 <= 1)
    {
        sub_0000000143523F90(pArg1, sub_0000000143526B90(pArg2, 0), pArg3, (void*)(unsigned long long)(unsigned int)sub_0000000143526BE0(pArg4, 0));
        sub_00000001435287D0(pArg2, 1);
        return;
    }
    int nLocal3 = 0;
    Object_1435287D0* pLocal4 = (Object_1435287D0*)sub_0000000143527040(pArg5, &nLocal3);
    Object_1435287D0* pLocal5 = (Object_1435287D0*)sub_0000000143527040(pArg5, &nLocal3);
    void* pLocal6 = sub_0000000143527040(pArg5, &nLocal3);
    int nLocal7 = 31 - (unsigned int)sub_00000001435227F0(pArg4) % 32;
    sub_0000000143523610(pLocal4, pArg3, nLocal7);
    sub_0000000143523610(pLocal5, pArg4, nLocal7);
    unsigned int nLocal8 = *(int*)sub_0000000143526B90(pLocal5, nLocal2 - 1) + 1;
    int nLocal9 = nLocal1 + 1 - nLocal2;
    sub_00000001435287D0(pArg1, nLocal9);
    while (nLocal9-- != 0)
    {
        sub_0000000143528810((Object_143528810*)pArg1, nLocal9);
        sub_0000000143528810((Object_143528810*)pLocal4, nLocal9);
        if (nLocal8 == 0)
            *(int*)sub_0000000143526B90(pArg1, 0) = *(int*)sub_0000000143526B90(pLocal4, nLocal2);
        else
            *(int*)sub_0000000143526B90(pArg1, 0) = (int)((unsigned long long)(long long)sub_0000000143522670(*(int*)sub_0000000143526B90(pLocal4, nLocal2 - 1), *(int*)sub_0000000143526B90(pLocal4, nLocal2)) / (unsigned long long)nLocal8);
        if (*(int*)sub_0000000143526B90(pArg1, 0) != 0)
        {
            sub_0000000143522E40(pLocal6, pLocal5, (void*)(unsigned long long)*(unsigned int*)sub_0000000143526B90(pArg1, 0));
            sub_0000000143523AF0(pLocal4, pLocal4, pLocal6);
        }
        while (*(int*)sub_0000000143526B90(pLocal4, nLocal2) != 0 || sub_0000000143523EC0(pLocal4, pLocal5) >= 0)
        {
            int* pLocal10 = (int*)sub_0000000143526B90(pArg1, 0);
            ++*pLocal10;
            sub_0000000143523AF0(pLocal4, pLocal4, pLocal5);
        }
    }
    sub_0000000143523740(pArg2, pLocal4, nLocal7);
    sub_00000001435288D0(pArg2);
    sub_00000001435273B0(pArg5, nLocal3);
}
