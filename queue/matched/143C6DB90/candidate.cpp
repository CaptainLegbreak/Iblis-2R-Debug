// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6EDD0;
struct Object_143C7ADC0;
struct Object_143C7ADC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
};
struct Object_143C6EDD0
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void sub_0000000143C6A9E0(void*, void*);   // 0x0000000143C6A9E0
void sub_0000000143C6AB00(void*, void*);   // 0x0000000143C6AB00
bool sub_0000000143C6EDD0(Object_143C6EDD0*, int);   // 0x0000000143C6EDD0
void* sub_0000000143C7ADC0(Object_143C7ADC0*);   // 0x0000000143C7ADC0
float sub_0000000143C7C4C0(void*);   // 0x0000000143C7C4C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143C81F90(void*, void*);   // 0x0000000143C81F90

// 0x0000000143C6DB90
void sub_0000000143C6DB90(Object_143C6EDD0* pArg1, int* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char nArg9)
{
    bool bLocal1 = sub_0000000143C6EDD0(pArg1, 1) && *pArg2 == 8;
    bool bLocal2 = sub_0000000143C6EDD0(pArg1, 2) && (*pArg2 == 7 || *pArg2 == 6);
    bool bLocal3 = sub_0000000143C6EDD0(pArg1, 8) && *pArg2 == 2;
    bool bLocal4 = sub_0000000143C6EDD0(pArg1, 4) && *pArg2 == 1;
    bool bLocal5 = sub_0000000143C6EDD0(pArg1, 16) && !nArg9;
    if (!bLocal1 && !bLocal2 && !bLocal3 && !bLocal4 && !bLocal5)
    {
        Object_143C7ADC0 tLocal6;
        sub_0000000143C7ADC0(&tLocal6);
        sub_00000001415C2CC0(&tLocal6.n10, pArg2);
        sub_0000000143C6A9E0(&tLocal6.n78, pArg4);
        sub_0000000143C6AB00(&tLocal6.n68, pArg3);
        Erase(&tLocal6.n40, pArg8);
        sub_0000000143C6AB00(&tLocal6.nA8, pArg5);
        sub_00000001404B7B80(&tLocal6.nB8);
        sub_0000000143C6AB00(&tLocal6.nC8, pArg6);
        sub_0000000143C6AB00(&tLocal6.nD8, pArg7);
        void* pLocal7 = &pArg1->n150;
        sub_0000000143C81F90(pLocal7, &tLocal6);
        sub_0000000143C7C4C0(&tLocal6);
    }
    sub_00000001404B6510(pArg3);
    sub_00000001404B6510(pArg5);
    sub_00000001404B6510(pArg6);
    sub_00000001404B6510(pArg7);
}
