// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144ACB180;
struct Object_144B0D250;
struct Object_144B0D250_1;
struct Object_144B0D250_2;
struct Object_144B0D250_2
{
    void* _unk0x00[2];
};
struct Object_144B0D250_1
{
    void* _unk0x00[2];
};
struct Object_144B0D250
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000144ACB180(void*, Object_144ACB180*);   // 0x0000000144ACB180
void* sub_0000000144ACD190(void*, void*, void*);   // 0x0000000144ACD190
void* sub_0000000144B0D140(void*);   // 0x0000000144B0D140
int sub_0000000144B0D160(void*);   // 0x0000000144B0D160
void* sub_0000000144B0D180(void*);   // 0x0000000144B0D180
void* sub_0000000144B0D440(void*, void*);   // 0x0000000144B0D440
void* sub_0000000144B0D4E0(void*, void*);   // 0x0000000144B0D4E0
void* sub_0000000144B0D680(void*, void*, int);   // 0x0000000144B0D680
void* sub_0000000144B0D6C0(void*, void*, void*);   // 0x0000000144B0D6C0
void* sub_0000000144B0D700(void*, void*, void*);   // 0x0000000144B0D700

// 0x0000000144B0D250
void* sub_0000000144B0D250(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    sub_0000000144B0D680(&tLocal1, sub_0000000144B0D180(pArg2), 0);
    int nLocal2 = sub_0000000144B0D160(pArg2);
    Object_144B0D250 tLocal3;
    void* pLocal4 = sub_0000000144B0D440(pArg1, sub_0000000144B0D6C0(&tLocal3, (void*)"in_token", &nLocal2));
    Object_144B0D250_1 tLocal5;
    Object_144ACB180* pLocal6 = (Object_144ACB180*)sub_0000000144ACD190(&tLocal5, (void*)"header", sub_0000000144B0D140(pArg2));
    void* pLocal7 = sub_0000000144ACB180(pLocal4, pLocal6);
    Object_144B0D250_2 tLocal8;
    void* pLocal9 = sub_0000000144B0D700(&tLocal8, (void*)"create_time", &tLocal1);
    sub_0000000144B0D4E0(pLocal7, pLocal9);
    void* pLocal10 = pArg1;
    FreeBuffer(tLocal1);
    return pLocal10;
}
