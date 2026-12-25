// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8A810;
struct Object_143C8A810_1;
struct Object_143C8A810_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct Object_143C8A810
{
    char _unk0x00[0x2880];
    unsigned char n2880;                    // 0x2880
    char _unk0x2881[0x27];
    unsigned char n28A8;                    // 0x28A8
};

void sub_0000000140867800(void*, void*);   // 0x0000000140867800
void sub_0000000143C741C0(void*, void*);   // 0x0000000143C741C0
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
bool sub_0000000143C892B0(void*);   // 0x0000000143C892B0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void sub_0000000143C915F0(void*, void*);   // 0x0000000143C915F0
void* sub_0000000143CA0400(void*);   // 0x0000000143CA0400
bool sub_0000000143CA05C0(void*);   // 0x0000000143CA05C0
bool sub_0000000143CA0610(void*);   // 0x0000000143CA0610
bool sub_0000000143CA0660(void*);   // 0x0000000143CA0660
bool sub_0000000143CA06B0(void*);   // 0x0000000143CA06B0
bool sub_0000000143CA0700(void*);   // 0x0000000143CA0700
int sub_0000000143CA0D50(void*);   // 0x0000000143CA0D50

// 0x0000000143C8A810
void sub_0000000143C8A810(Object_143C8A810* pArg1, Object_143C8A810_1* pArg2)
{
    if (sub_0000000143CA05C0(&pArg1->n2880) && sub_0000000143CA06B0(sub_0000000143C84C70(&pArg1->n2880)))
    {
        int nLocal1 = sub_0000000143C89300(sub_0000000143C84C70(&pArg1->n2880));
        sub_0000000140867800(&pArg2->n00, &nLocal1);
    }
    if (sub_0000000143CA0660(&pArg1->n2880) && sub_0000000143C892B0(sub_0000000143C891A0(&pArg1->n2880)))
    {
        int nLocal2 = sub_0000000143C89320(sub_0000000143C891A0(&pArg1->n2880));
        sub_0000000143C741C0(&pArg2->n08, &nLocal2);
    }
    if (sub_0000000143CA0610(&pArg1->n28A8))
        sub_0000000143C915F0(&pArg2->n20, sub_0000000143CA0400(&pArg1->n28A8));
    if (sub_0000000143CA0700(&pArg1->n28A8))
    {
        int nLocal3 = sub_0000000143CA0D50(&pArg1->n28A8);
        sub_0000000140867800(&pArg2->n18, &nLocal3);
    }
}
