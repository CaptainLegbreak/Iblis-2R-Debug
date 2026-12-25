// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_0000000140755B80;
struct Object_140699A10;
struct Object_1415B7850;
struct Object_1416C63D0;
struct Object_1416C8CB0;
struct Object_1416C8CB0_1;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1416C8CB0_1
{
    char _unk0x00[0x188];
    Object_140699A10* p188;                 // 0x188
    int n190;                               // 0x190
};
struct Object_1416C8CB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_00000001416C63D0(Object_1416C63D0*);   // 0x00000001416C63D0
void* sub_00000001416C70F0(void*);   // 0x00000001416C70F0
void* sub_00000001416C7270(void*);   // 0x00000001416C7270

// 0x00000001416C8CB0
void sub_00000001416C8CB0(Object_1416C8CB0_1* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416C63D0((Object_1416C63D0*)sub_000000014168C990());
    Object_1416C8CB0* pLocal2 = (Object_1416C8CB0*)sub_00000001416C70F0(pLocal1);
    for (Object_1416C8CB0* pLocal3 = (Object_1416C8CB0*)sub_00000001416C7270(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1416C8CB0* pLocal4 = pLocal2;
        if (pArg1->p188 && nArg2 == pLocal4->n00)
        {
            Object_140699A10* pLocal5 = pArg1->p188;
            Buffer tLocal6;
            unsigned char nLocal7;
            sub_00000001403353E0(&tLocal6, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg(&pLocal4->n08)), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_0000000140699A10(pLocal5, &tLocal6);
            FreeBuffer(tLocal6);
            Object_140699A10* pLocal8 = pArg1->p188;
            Object_1415B7850* pLocal9 = (Object_1415B7850*)sub_0000000140366710(pLocal8, (void*)"StatusIcon");
            if (pLocal9)
                sub_00000001415B7850(pLocal9, pLocal4->n04);
            pArg1->n190 = nArg2;
        }
    }
}
