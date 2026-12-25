// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DFE30;
struct Object_14125F230;
struct Object_14125F230_1;
struct Object_14125F230_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
};
struct Object_14125F230
{
    char _unk0x00;
};

void* sub_00000001410929C0(void*);   // 0x00000001410929C0
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_00000001411A4B80(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001411A4B80
unsigned char sub_00000001411DFE30(Object_1411DFE30*);   // 0x00000001411DFE30
bool sub_00000001411DFF50(void*);   // 0x00000001411DFF50
bool sub_00000001411E0730(void*);   // 0x00000001411E0730
bool sub_00000001411E0850(void*);   // 0x00000001411E0850
void* sub_000000014121BF30(void*);   // 0x000000014121BF30
void* sub_000000014121BF60(void*);   // 0x000000014121BF60
int sub_000000014121C170(void*);   // 0x000000014121C170
int sub_000000014121C1A0(void*);   // 0x000000014121C1A0

// 0x000000014125F230
void* sub_000000014125F230(void* pArg1, void* pArg2, Object_14125F230_1* pArg3, unsigned char nArg4)
{
    Object_14125F230 tLocal1 = {};
    if (sub_00000001411E0730(pArg3) && sub_00000001411DFE30((Object_1411DFE30*)(&pArg3->n28)) && sub_00000001411E0850(&pArg3->n50) && sub_00000001411DFF50(&pArg3->n78) && sub_00000001411DFF50(&pArg3->nA0) && sub_00000001411DFF50(&pArg3->nC8))
    {
        void* pLocal2 = sub_000000014121BF60(&pArg3->nC8);
        void* pLocal3 = sub_000000014121BF60(&pArg3->nA0);
        void* pLocal4 = sub_000000014121BF60(&pArg3->n78);
        int nLocal5 = sub_000000014121C1A0(&pArg3->n50);
        void* pLocal6 = sub_000000014121BF30(&pArg3->n28);
        int nLocal7 = sub_000000014121C170(pArg3);
        sub_00000001411A4B80(&tLocal1, pArg1, &nLocal7, &pLocal6, &nLocal5, &pLocal4, &pLocal3, &pLocal2);
        sub_00000001410941F0(pArg2);
        return pArg1;
    }
    sub_00000001410929C0(pArg1);
    sub_00000001410941F0(pArg2);
    return pArg1;
}
