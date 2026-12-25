// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EA3A0;
struct Object_1431EA3A0_1;
struct Object_1431EA3A0_2;
struct Object_1431EA3A0_3;
struct Object_1431EA3A0_4;
struct Object_1431EA3A0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1431EA3A0_3
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_1431EA3A0_2
{
    void* _unk0x00[3];
};
struct Object_1431EA3A0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1431EA3A0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001431EB3E0(void*, int, int, int, int, void*);   // 0x00000001431EB3E0
void sub_00000001431F1D80(void*);   // 0x00000001431F1D80
void* sub_00000001431F25B0(void*);   // 0x00000001431F25B0
void* sub_00000001431F25F0(void*);   // 0x00000001431F25F0
void* sub_00000001431F5A20(void*);   // 0x00000001431F5A20
int sub_0000000143BB3420(void*, int, int, int, void*, int);   // 0x0000000143BB3420

// 0x00000001431EA3A0
void sub_00000001431EA3A0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = (void*)3;
    unsigned int nLocal2 = ((Object_1431EA3A0*)sub_00000001431F25B0(pArg2))->n28 * nArg3;
    int nLocal3 = ((Object_1431EA3A0_1*)sub_00000001431F25B0(pArg2))->n2C;
    Object_1431EA3A0_2 tLocal4;
    sub_00000001431EB3E0(&tLocal4, nLocal2, nLocal3, nLocal2 * ((Object_1431EA3A0_3*)sub_00000001431F25B0(pArg2))->n34, 3, sub_00000001431F5A20(sub_00000001431F25F0(&((Object_1431EA3A0_4*)sub_00000001431F25B0(pArg2))->n08)));
    sub_0000000143BB3420(pArg1, nLocal2, nLocal3, 3, sub_0000000140486430(&tLocal4), (int)((unsigned long long)nLocal2 * 3));
    sub_00000001403871B0(&tLocal4);
    sub_00000001431F1D80(pArg2);
}
