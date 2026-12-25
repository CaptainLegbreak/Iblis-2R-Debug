// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143C6B2D0)(void*);
struct Object_143C6B2D0;
struct Object_143C6B2D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x9F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x9F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x9F];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x9F];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x9F];
    unsigned char n3D0;                     // 0x3D0
    char _unk0x3D1[0x9F];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x9F];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x5B97];
    unsigned char n60A8;                    // 0x60A8
    char _unk0x60A9[0x1027];
    unsigned char n70D0;                    // 0x70D0
    char _unk0x70D1[0x2137];
    unsigned char n9208;                    // 0x9208
    char _unk0x9209[0x13CF];
    unsigned char nA5D8;                    // 0xA5D8
};

extern Fn_143C6B2D0 g_0000000149CE80E0;   // 0x0000000149CE80E0
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140FB0F90(void*);   // 0x0000000140FB0F90
void* sub_0000000143C7B530(void*);   // 0x0000000143C7B530
void* sub_0000000143C7B650(void*);   // 0x0000000143C7B650
void sub_0000000143C7B8D0(void*);   // 0x0000000143C7B8D0
void sub_0000000143C7B960(void*);   // 0x0000000143C7B960
void sub_0000000143C7B9F0(void*);   // 0x0000000143C7B9F0
void sub_0000000143C7BA80(void*);   // 0x0000000143C7BA80
void sub_0000000143C7BB10(void*);   // 0x0000000143C7BB10
void sub_0000000143C7C1C0(void*);   // 0x0000000143C7C1C0
void sub_0000000143C7C1E0(void*);   // 0x0000000143C7C1E0
void sub_0000000143C7C200(void*);   // 0x0000000143C7C200
void sub_0000000143C7C2A0(void*);   // 0x0000000143C7C2A0
// iblis: differs a destructor, called for a part of the object
float sub_0000000143C7C350(void*);   // 0x0000000143C7C350
void sub_0000000143C7C390(void*);   // 0x0000000143C7C390
void* sub_0000000143C85130(void*);   // 0x0000000143C85130
void* sub_0000000143C86B60(void*);   // 0x0000000143C86B60

// 0x0000000143C6B2D0
void sub_0000000143C6B2D0(Object_143C6B2D0* pArg1)
{
    void* pLocal1 = &pArg1->n90;
    void** pLocal2 = (void**)sub_0000000143C85130(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000143C86B60(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        g_0000000149CE80E0(pLocal4);
    }
    sub_0000000143C7C390(&pArg1->nA5D8);
    sub_0000000143C7C350(&pArg1->n9208);
    sub_0000000143C7C2A0(&pArg1->n70D0);
    sub_0000000143C7B650(&pArg1->n60A8);
    sub_0000000143C7B530(&pArg1->n510);
    sub_0000000143C7B9F0(&pArg1->n470);
    sub_0000000143C7BA80(&pArg1->n3D0);
    sub_0000000143C7BB10(&pArg1->n330);
    sub_0000000143C7BB10(&pArg1->n290);
    sub_0000000143C7B8D0(&pArg1->n1F0);
    sub_0000000143C7B960(&pArg1->n150);
    sub_0000000143C7BA80(&pArg1->nB0);
    sub_0000000143C7C1C0(&pArg1->n90);
    sub_0000000143C7C200(&pArg1->n78);
    sub_0000000140356AD0(&pArg1->n48);
    sub_0000000143C7C1E0(&pArg1->n30);
    sub_0000000143C7C1E0(&pArg1->n18);
    sub_0000000140FB0F90(&pArg1->n00);
}
