// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6CC00;
struct Object_143C6CC00_1;
struct Object_143C6CC00_2;
struct Object_143C6CC00_3;
struct Object_143C6CC00_4;
struct Object_143C6CC00_5;
struct Object_143C6CC00_6;
struct Object_143C6CC00_7;
struct Object_143C6CC00_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
};
struct Object_143C6CC00_6
{
    char _unk0x00[0x10];
};
struct Object_143C6CC00_5
{
    char _unk0x00[0x10];
};
struct Object_143C6CC00_4
{
    char _unk0x00[0x10];
};
struct Object_143C6CC00_3
{
    void* _unk0x00[5];
};
struct Object_143C6CC00_2
{
    void* _unk0x00[5];
};
struct Object_143C6CC00_1
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                     // 0x1F0
};
struct Object_143C6CC00
{
    void* _unk0x00[6];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void sub_0000000143C74130(void*, void*);   // 0x0000000143C74130
void* sub_0000000143C7A910(void*);   // 0x0000000143C7A910
float sub_0000000143C7C410(void*);   // 0x0000000143C7C410
bool sub_0000000143C80F90(void*, void*);   // 0x0000000143C80F90

// 0x0000000143C6CC00
unsigned char sub_0000000143C6CC00(Object_143C6CC00_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char* pArg9)
{
    unsigned char nLocal1 = 0;
    Object_143C6CC00 tLocal2;
    sub_0000000143C7A910(&tLocal2);
    void* pLocal3 = &pArg1->n1F0;
    if (sub_0000000143C80F90(pLocal3, &tLocal2))
    {
        nLocal1 = 1;
        sub_00000001415C2CC0(pArg2, &tLocal2);
        Object_143C6CC00_2 tLocal4;
        Erase(pArg3, &tLocal4);
        Object_143C6CC00_3 tLocal5;
        Erase(pArg4, &tLocal5);
        Object_143C6CC00_4 tLocal6;
        sub_0000000143C74130(pArg5, &tLocal6);
        Object_143C6CC00_5 tLocal7;
        sub_0000000143C74130(pArg6, &tLocal7);
        Object_143C6CC00_6 tLocal8;
        sub_0000000143C74130(pArg7, &tLocal8);
        Object_143C6CC00_7 tLocal9;
        sub_0000000143C74130(pArg8, &tLocal9);
        *pArg9 = tLocal9.n10;
    }
    unsigned char nLocal10 = nLocal1;
    sub_0000000143C7C410(&tLocal2);
    return nLocal10;
}
