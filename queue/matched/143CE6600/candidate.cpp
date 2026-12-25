// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CE6960;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143CE6960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x14F];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x77];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x77];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x77];
    unsigned char n338;                     // 0x338
    char _unk0x339[0xECEF];
    unsigned char nF028;                    // 0xF028
    char _unk0xF029[0x3F];
    void* pF068;                            // 0xF068
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000143CE6960(Object_143CE6960*);   // 0x0000000143CE6960
void sub_0000000143CE8720(void*, void*, void*);   // 0x0000000143CE8720
int sub_0000000143CE87A0(void*, void*, void*);   // 0x0000000143CE87A0
void sub_0000000143D05170(void*, void*);   // 0x0000000143D05170

// 0x0000000143CE6600
void sub_0000000143CE6600(Object_143CE6960* pArg1)
{
    void* pLocal1 = &pArg1->nF028;
    sub_0000000143D05170(pLocal1, (void*)10);
    pArg1->pF068 = (void*)1;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"PlatformAuth", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000143CE8720(pArg1, &pArg1->n00, &tLocal2);
    FreeBuffer(tLocal2);
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"GameConnection", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_0000000143CE8720(pArg1, &pArg1->n80, &tLocal4);
    FreeBuffer(tLocal4);
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"GameVersion", (unsigned long long)sub_0000000140335370(&nLocal7));
    sub_0000000143CE8720(pArg1, &pArg1->n1D0, &tLocal6);
    FreeBuffer(tLocal6);
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"BGSAuth", (unsigned long long)sub_0000000140335370(&nLocal9));
    sub_0000000143CE8720(pArg1, &pArg1->n248, &tLocal8);
    FreeBuffer(tLocal8);
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"BGSGameUtil", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_0000000143CE8720(pArg1, &pArg1->n2C0, &tLocal10);
    FreeBuffer(tLocal10);
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)"D2RServicesAuth", (unsigned long long)sub_0000000140335370(&nLocal13));
    sub_0000000143CE8720(pArg1, &pArg1->n338, &tLocal12);
    FreeBuffer(tLocal12);
    sub_0000000143CE87A0(pArg1, &pArg1->n248, &pArg1->n00);
    sub_0000000143CE87A0(pArg1, &pArg1->n248, &pArg1->n1D0);
    sub_0000000143CE87A0(pArg1, &pArg1->n2C0, &pArg1->n248);
    sub_0000000143CE87A0(pArg1, &pArg1->n338, &pArg1->n2C0);
    sub_0000000143CE6960(pArg1);
}
