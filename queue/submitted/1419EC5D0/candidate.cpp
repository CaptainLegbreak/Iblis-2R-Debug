// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1419EC5D0;
struct Object_1419EC5D0_1;
struct Object_1419EC5D0_2;
struct Object_1419EC5D0_3;
struct Object_1419EC5D0_4;
struct Object_1419EC5D0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1419EC5D0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1419EC5D0_2
{
    char _unk0x00[0x8];
};
struct Object_1419EC5D0_1
{
    char _unk0x00[0x4060];
    unsigned char n4060;                    // 0x4060
};
struct Object_1419EC5D0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0_Arg(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001419EC4F0(void*, char*, void*);   // 0x00000001419EC4F0
void* sub_00000001419EE620(void*);   // 0x00000001419EE620
void sub_00000001419EE9E0(void*);   // 0x00000001419EE9E0
bool sub_00000001419EEB50(void*, void*);   // 0x00000001419EEB50
void* sub_00000001419EED90(void*, void*);   // 0x00000001419EED90
void* sub_00000001419EEE00(void*);   // 0x00000001419EEE00
void sub_00000001419EF220(void*, void*, int);   // 0x00000001419EF220
void* sub_00000001419F2990(void*, void*);   // 0x00000001419F2990
void* sub_00000001419F2E10(void*, void*, void*);   // 0x00000001419F2E10
void* sub_00000001419F2F40(void*);   // 0x00000001419F2F40
void* sub_00000001419F34A0(void*);   // 0x00000001419F34A0

// 0x00000001419EC5D0
void sub_00000001419EC5D0(Object_1419EC5D0_1* pArg1, void* pArg2)
{
    Object_1419EC5D0 tLocal1;
    sub_00000001419EE620(&tLocal1);
    sub_00000001419EC4F0(pArg1, (char*)pArg2, &tLocal1);
    if (sub_00000001419F34A0(&tLocal1) > nullptr)
    {
        void* pLocal2 = *(void**)sub_00000001419F2F40(&tLocal1);
        void* pLocal3 = &pArg1->n4060;
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0_Arg(&tLocal4, (void const*)pLocal2, (unsigned long long)sub_0000000140335370(&nLocal5));
        void* pLocal6;
        sub_00000001419F2E10(pLocal3, &pLocal6, &tLocal4);
        FreeBuffer(tLocal4);
        void* pLocal7 = &pArg1->n4060;
        Object_1419EC5D0_2 tLocal8;
        if (sub_00000001419EEB50(&pLocal6, sub_00000001419F2990(pLocal7, &tLocal8)))
        {
            int nLocal9 = (int)(long long)sub_00000001419F34A0(&tLocal1) - 1;
            if (nLocal9 > 0)
            {
                void* pLocal10 = &((Object_1419EC5D0_3*)sub_00000001419EEE00(&pLocal6))->n28;
                void* pLocal11 = sub_00000001419EED90(&tLocal1, (void*)1);
                sub_00000001419EF220(pLocal10, pLocal11, nLocal9);
            }
            else
            {
                void* pLocal12 = &((Object_1419EC5D0_4*)sub_00000001419EEE00(&pLocal6))->n28;
                sub_00000001419EF220(pLocal12, nullptr, nLocal9);
            }
        }
    }
    sub_00000001419EE9E0(&tLocal1);
}
