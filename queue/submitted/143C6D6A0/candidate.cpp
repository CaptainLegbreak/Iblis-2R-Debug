// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6D6A0;
struct Object_143C6D6A0_1;
struct Object_143C6D6A0_2;
struct Object_143C789E0;
struct Object_143C6D6A0_2
{
    char _unk0x00[0xF0];
};
struct Object_143C6D6A0_1
{
    char _unk0x00[0xF0];
};
struct Object_143C6D6A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_0000000140FB2E20(void*);   // 0x0000000140FB2E20
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
void* sub_0000000143C789E0(Object_143C789E0*, Object_143C789E0*, void*);   // 0x0000000143C789E0
void* sub_0000000143C85170(void*);   // 0x0000000143C85170
void* sub_0000000143C86BC0(void*);   // 0x0000000143C86BC0
void* sub_0000000143C880C0(void*, void*, void*);   // 0x0000000143C880C0
void* sub_0000000143D07430(void*, int, void*);   // 0x0000000143D07430

// 0x0000000143C6D6A0
void sub_0000000143C6D6A0(Object_143C6D6A0* pArg1, int* pArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        void* pLocal1 = &pArg1->n18;
        void* pLocal2 = sub_0000000143C86BC0(&pArg1->n18);
        Object_143C789E0* pLocal3 = (Object_143C789E0*)sub_0000000143C86BC0(&pArg1->n18);
        Object_143C789E0* pLocal4 = (Object_143C789E0*)sub_0000000143C85170(&pArg1->n18);
        void* pLocal5 = sub_0000000143C789E0(pLocal4, pLocal3, pArg2);
        sub_0000000143C880C0(pLocal1, pLocal5, pLocal2);
        void* pLocal6;
        void* pLocal7;
        void* pLocal8;
        Object_143C789E0* pLocal9;
        Object_143C789E0* pLocal10;
        switch (*pArg2)
        {
        case 4:
            sub_0000000140FB2E20(&pArg1->n00);
            break;
        case 6:
        case 7:
            pLocal6 = &pArg1->n30;
            pLocal8 = sub_0000000143C86BC0(&pArg1->n30);
            pLocal10 = (Object_143C789E0*)sub_0000000143C86BC0(&pArg1->n30);
            pLocal9 = (Object_143C789E0*)sub_0000000143C85170(&pArg1->n30);
            pLocal7 = sub_0000000143C789E0(pLocal9, pLocal10, pArg2);
            sub_0000000143C880C0(pLocal6, pLocal7, pLocal8);
        }
        Object_143C6D6A0_1 tLocal11;
        sub_0000000143C6DE80(pArg1, sub_0000000143D07430(&tLocal11, 2, pArg2));
        sub_0000000143C643E0(&tLocal11);
        return;
    }
    Object_143C6D6A0_2 tLocal12;
    sub_0000000143C6DE80(pArg1, sub_0000000143D07430(&tLocal12, 6, pArg2));
    sub_0000000143C643E0(&tLocal12);
}
