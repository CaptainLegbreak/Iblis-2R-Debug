// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_14169F850;
struct Object_143EE5090;
struct Object_143F085A0;
struct Object_143F085A0_1;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F085A0_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_143F085A0
{
    char _unk0x00[0x90];
    Object_143F085A0_1* p90;                // 0x90
    unsigned char n98;                      // 0x98
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void sub_00000001416B4BF0(void*, void*);   // 0x00000001416B4BF0
int sub_00000001416B4C50(void*, sub_0000000140384160_Arg);   // 0x00000001416B4C50
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142A481A0(void*);   // 0x0000000142A481A0
void* sub_0000000142A48200(void*, void*);   // 0x0000000142A48200
void sub_0000000142A48330(void*);   // 0x0000000142A48330
bool sub_0000000143EE5090(Object_143EE5090*);   // 0x0000000143EE5090

// 0x0000000143F085A0
void sub_0000000143F085A0(Object_143F085A0* pArg1, Object_143EE5090* pArg2)
{
    Object_14169F850* pLocal1 = (Object_14169F850*)sub_000000014169D6C0(pArg2, sub_000000014033DC20(&pArg1->n98));
    if (pLocal1 && pArg1->p90)
    {
        pArg1->p90->Slot1();
        void* pLocal2 = sub_0000000142A481A0(pArg1->p90);
        Buffer tLocal3;
        sub_000000014169F850(pLocal1, &tLocal3);
        if (strcmp((const char*)pLocal2, (const char*)sub_000000014033DC20(&tLocal3)))
        {
            int nLocal4 = sub_00000001416B4C50(pLocal1, sub_0000000140384160_Arg(pLocal2));
            if (nLocal4 >= 0)
                sub_00000001416B4890(pLocal1, nLocal4);
            else
            {
                Buffer tLocal5;
                unsigned char nLocal6;
                sub_00000001403353E0(&tLocal5, (void const*)pLocal2, (unsigned long long)sub_0000000140335370(&nLocal6));
                sub_00000001416B4BF0(pLocal1, &tLocal5);
                FreeBuffer(tLocal5);
            }
            Object_143F085A0_1* pLocal7 = pArg1->p90;
            Buffer tLocal8;
            unsigned char nLocal9;
            sub_00000001403353E0(&tLocal8, (void const*)pLocal2, (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_0000000142A48200(pLocal7, &tLocal8);
            FreeBuffer(tLocal8);
            if (sub_0000000143EE5090(pArg2))
                sub_0000000142A48330(pArg1->p90);
        }
        FreeBuffer(tLocal3);
    }
}
