// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE1FC0;
struct Object_144AE1FC0_1;
struct Object_144AE1FC0_2;
struct Object_144AE1FC0_3;
struct Object_144AE1FC0_4;
struct Object_144AE8DE0;
struct Object_144AE8DE0_1;
struct Object_144AE1FC0_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_144AE1FC0_3
{
    char _unk0x00[0x80];
};
struct Object_144AE1FC0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144AE1FC0_1
{
    char _unk0x00[0x20];
};
struct Object_144AE1FC0
{
    char _unk0x00[0x18];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000144AE6180(void*);   // 0x0000000144AE6180
void* sub_0000000144AE6200(void*);   // 0x0000000144AE6200
void* sub_0000000144AE6230(void*);   // 0x0000000144AE6230
void* sub_0000000144AE62E0(void*);   // 0x0000000144AE62E0
float sub_0000000144AE8D40(void*);   // 0x0000000144AE8D40
void* sub_0000000144AE8DE0(Object_144AE8DE0*, Object_144AE8DE0_1*);   // 0x0000000144AE8DE0
bool sub_0000000144AE8F80(void*, void*);   // 0x0000000144AE8F80
void* sub_0000000144AE9130(void*, void*);   // 0x0000000144AE9130
void* sub_0000000144AE9300(void*);   // 0x0000000144AE9300
void* sub_0000000144AEC190(void*, void*);   // 0x0000000144AEC190
void* sub_0000000144AED200(void*, void*, void*);   // 0x0000000144AED200
void* sub_0000000144B1EBA0(void*);   // 0x0000000144B1EBA0

// 0x0000000144AE1FC0
void* sub_0000000144AE1FC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144AE1FC0 tLocal2;
    sub_0000000144AED200(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144AE1FC0_1 tLocal4;
    if (sub_0000000144AE8F80(&tLocal2, sub_0000000144AEC190(pLocal3, &tLocal4)))
        return &((Object_144AE1FC0_2*)sub_0000000144AE9300(&tLocal2))->n58;
    Object_144AE1FC0_3 tLocal5;
    Object_144AE8DE0_1* pLocal6 = (Object_144AE8DE0_1*)sub_0000000144B1EBA0(&tLocal5);
    void* pLocal7 = pArg1;
    Object_144AE1FC0_4* pLocal8 = (Object_144AE1FC0_4*)sub_0000000144AE8DE0((Object_144AE8DE0*)sub_0000000144AE9130(pLocal7, pArg2), pLocal6);
    sub_0000000144AE8D40(&tLocal5);
    Erase(&pLocal8->n00, sub_0000000144AE62E0(pArg2));
    Erase(&pLocal8->n28, sub_0000000144AE6180(pArg2));
    pLocal8->n50 = *(int*)sub_0000000144AE6200(pArg2);
    pLocal8->n54 = *(int*)sub_0000000144AE6230(pArg2);
    return pLocal8;
}
