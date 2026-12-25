// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DFE30;
struct Object_14121C120;
struct Object_14125F040;
struct Object_14125F040
{
    char _unk0x00;
};
struct Object_1411DFE30
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410929C0(void*);   // 0x00000001410929C0
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_00000001411A0EA0(void*, void*, void*, void*, void*, void*);   // 0x00000001411A0EA0
unsigned char sub_00000001411DFE30(Object_1411DFE30*);   // 0x00000001411DFE30
bool sub_00000001411E02B0(void*);   // 0x00000001411E02B0
bool sub_00000001411E0610(void*);   // 0x00000001411E0610
bool sub_00000001411E0850(void*);   // 0x00000001411E0850
void* sub_000000014121BF30(void*);   // 0x000000014121BF30
void* sub_000000014121C030(void*, void*);   // 0x000000014121C030
void* sub_000000014121C120(void*, Object_14121C120*);   // 0x000000014121C120
int sub_000000014121C1A0(void*);   // 0x000000014121C1A0

// 0x000000014125F040
void* sub_000000014125F040(void* pArg1, void* pArg2, Object_1411DFE30* pArg3, unsigned char nArg4)
{
    Object_14125F040 tLocal1 = {};
    if (sub_00000001411DFE30(pArg3) && sub_00000001411E0850(&pArg3->n28) && sub_00000001411E0610(&pArg3->n50) && sub_00000001411E02B0(&pArg3->n78))
    {
        void* pLocal2 = &pArg3->n78;
        void* pLocal3;
        void* pLocal4 = sub_000000014121C030(pLocal2, &pLocal3);
        void* pLocal5 = &pArg3->n50;
        void* pLocal6;
        void* pLocal7 = sub_000000014121C120(pLocal5, (Object_14121C120*)(&pLocal6));
        int nLocal8 = sub_000000014121C1A0(&pArg3->n28);
        void* pLocal9 = sub_000000014121BF30(pArg3);
        sub_00000001411A0EA0(&tLocal1, pArg1, &pLocal9, &nLocal8, pLocal7, pLocal4);
        sub_0000000141035170(&pLocal3);
        sub_00000001410941F0(pArg2);
        return pArg1;
    }
    sub_00000001410929C0(pArg1);
    sub_00000001410941F0(pArg2);
    return pArg1;
}
