// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_142A2DF50;
struct Object_142A32430;
struct Object_142A32430_1;
struct Object_142A35250;
struct sub_00000001402D3010_Object;
struct Object_142A32430_1
{
    void* p00;                              // 0x00
};
struct Object_142A32430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x6FF];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x27];
    unsigned char n750;                     // 0x750
    char _unk0x751[0x27];
    unsigned char n778;                     // 0x778
    char _unk0x779[0x7];
    unsigned char n780;                     // 0x780
    char _unk0x781[0xF];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x5F];
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0x157];
    void* p948;                             // 0x948
    char _unk0x950[0x10];
    unsigned char n960;                     // 0x960
    char _unk0x961[0x17];
    void* p978;                             // 0x978
};

void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_00000001419A3C80(sub_00000001402D3010_Object*, int);   // 0x00000001419A3C80
void* sub_0000000142A2DF50(Object_142A2DF50*, unsigned char, unsigned char);   // 0x0000000142A2DF50
void* sub_0000000142A302A0(void*);   // 0x0000000142A302A0
void* sub_0000000142A347A0(void*);   // 0x0000000142A347A0
void* sub_0000000142A34800(void*);   // 0x0000000142A34800
void* sub_0000000142A348C0(void*);   // 0x0000000142A348C0
void* sub_0000000142A34930(void*);   // 0x0000000142A34930
void sub_0000000142A35250(Object_142A35250*, void*, int, unsigned short, unsigned char);   // 0x0000000142A35250

// 0x0000000142A32430
void* sub_0000000142A32430(Object_142A32430* pArg1, int nArg2, void* pArg3)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    Object_142A2DF50* pLocal1 = (Object_142A2DF50*)(&pArg1->n18);
    sub_0000000142A2DF50(pLocal1, 1, 0);
    VectorConstructorIterator(&pArg1->n28, 56, 32, (void(*)(void*))sub_0000000142A34930);
    sub_0000000141549ED0(&pArg1->n728);
    sub_0000000142A348C0(&pArg1->n750);
    sub_00000001402D3010_Object* pLocal2 = (sub_00000001402D3010_Object*)(&pArg1->n778);
    sub_00000001419A3C80(pLocal2, 0);
    sub_0000000142A34800(&pArg1->n780);
    sub_0000000142A347A0(&pArg1->n790);
    sub_0000000142A302A0(&pArg1->n7F0);
    sub_0000000140345410((Obj14008A280*)(&pArg1->n960));
    Object_142A32430_1 tLocal3 = {};
    pArg1->p978 = tLocal3.p00;
    pArg1->n24 = nArg2;
    pArg1->p948 = pArg3;
    unsigned char nLocal4 = 0;
    sub_0000000140338810(&pArg1->n20, &nLocal4);
    Object_142A35250* pLocal5 = (Object_142A35250*)(&pArg1->n790);
    sub_0000000142A35250(pLocal5, (void*)"Event Pool", 0x1800, 32, 0);
    return pArg1;
}
