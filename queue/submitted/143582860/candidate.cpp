// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435858E0;
struct Object_1435858E0
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001435839D0(void*, void*, unsigned char, void*);   // 0x00000001435839D0
bool sub_0000000143583F00(void*, void*, void*, void*, void*);   // 0x0000000143583F00
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001435858E0(Object_1435858E0*);   // 0x00000001435858E0

// 0x0000000143582860
int sub_0000000143582860(long long nArg1, long long nArg2)
{
    if (nArg2 == 0)
        nArg2 = nArg1 + strlen((const char*)nArg1);
    char cLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    if (!sub_0000000143583F00(&nArg1, (void*)nArg2, &cLocal1, &nLocal2, &nLocal3))
        return 0;
    Object_1435858E0 tLocal4;
    switch (sub_00000001404CC470(cLocal1))
    {
    case 110:
        return 1;
    case 122:
        if (!nLocal2)
            return 2;
        sub_00000001435858E0(&tLocal4);
        sub_00000001435839D0((void*)nArg1, (void*)nArg2, nLocal3, &tLocal4);
        if (tLocal4.n0C == 1)
            return 3;
        return 2;
    case 99:
        return 4;
    case 101:
        return 5;
    case 98:
        return 6;
    }
    return 0;
}
