// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE4650;
struct Object_140FE4650
{
    void* _unk0x00[2];
};

void* sub_0000000140FE1DB0(void*, void*);   // 0x0000000140FE1DB0
void* sub_0000000140FE1EA0(void*, void*);   // 0x0000000140FE1EA0
void* sub_0000000140FE1F30(void*, void*);   // 0x0000000140FE1F30
void* sub_0000000140FE1F90(void*, void*);   // 0x0000000140FE1F90
void* sub_0000000140FE3890(void*);   // 0x0000000140FE3890
void* sub_0000000140FE38E0(void*);   // 0x0000000140FE38E0
void* sub_0000000140FE3900(void*);   // 0x0000000140FE3900
void* sub_0000000140FE3A10(void*);   // 0x0000000140FE3A10
void sub_0000000140FE4650(Object_140FE4650*, void*, void*, void*, void*);   // 0x0000000140FE4650

// 0x0000000140FE12C0
void sub_0000000140FE12C0(Object_140FE4650* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140FE1F90(sub_0000000140FE3900(pArg1 + 1), pArg3);
    void* pLocal2 = sub_0000000140FE1F30(sub_0000000140FE38E0(pArg1 + 1), pArg3);
    void* pLocal3 = sub_0000000140FE1EA0(sub_0000000140FE3890(pArg1 + 1), pArg3);
    void* pLocal4 = sub_0000000140FE1DB0(sub_0000000140FE3A10(pArg1 + 1), pArg3);
    Object_140FE4650 tLocal5;
    tLocal5 = *pArg1;
    Object_140FE4650 tLocal6;
    tLocal6 = tLocal5;
    Object_140FE4650 tLocal7;
    tLocal7 = tLocal6;
    Object_140FE4650 tLocal8;
    tLocal8 = tLocal7;
    Object_140FE4650 tLocal9;
    tLocal9 = tLocal8;
    sub_0000000140FE4650(&tLocal9, pLocal4, pLocal3, pLocal2, pLocal1);
}
