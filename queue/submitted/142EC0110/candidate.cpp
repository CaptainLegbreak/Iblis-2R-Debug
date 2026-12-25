// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EC0110;
struct Object_142EC0110_1;
struct Object_142EC0110_2;
struct Object_142EC0110_3;
struct sub_0000000142E707A0_Record;
struct Object_142EC0110_3
{
    char _unk0x00[0x10];
};
struct Object_142EC0110_2
{
    char _unk0x00[0x1038];
    unsigned char n1038;                    // 0x1038
    char _unk0x1039[0x7];
    Object_142EC0110_3 at1040[1];           // 0x1040
    char _unk0x1050[0x68];
    unsigned int n10B8;                     // 0x10B8
};
struct Object_142EC0110_1
{
    void* _unk0x00[2];
};
struct Object_142EC0110
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142EC0FB0(void*);   // 0x0000000142EC0FB0
void* sub_0000000142EC1190(void*);   // 0x0000000142EC1190
void* sub_0000000142EC15C0(void*, void*);   // 0x0000000142EC15C0
void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void sub_0000000142EC1AC0(void*, void*);   // 0x0000000142EC1AC0

// 0x0000000142EC0110
void sub_0000000142EC0110(Object_142EC0110_2* pArg1, void* pArg2, void* pArg3)
{
    Object_142EC0110* pLocal1 = (Object_142EC0110*)sub_0000000142EC0FB0(sub_0000000142EC1900(sub_0000000142B782F0()->p10));
    pLocal1->p10 = pArg2;
    sub_0000000142EC15C0(&pLocal1->n18, sub_0000000142EC1190(pArg3));
    Object_142EC0110_1 tLocal2;
    sub_0000000140A26B90(&tLocal2, &pArg1->n1038);
    Object_142EC0110_3* pLocal3 = &pArg1->at1040[(unsigned long long)pArg1->n10B8];
    sub_0000000142EC1AC0(pLocal3, pLocal1);
    sub_0000000140A26BD0(&tLocal2);
}
