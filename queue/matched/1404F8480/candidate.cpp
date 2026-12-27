// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F8480;
struct D2BitBufferStrc;
struct D2BitBufferStrc
{
    void* _unk0x00[5];
};
struct Object_1404F8480
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

int sub_0000000140506B70(void*);   // 0x0000000140506B70
unsigned short sub_0000000140506C50(void*);   // 0x0000000140506C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140650BE0(int, unsigned char, int, int, unsigned short);   // 0x0000000140650BE0
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
// iblis: differs the types here are placeholders, and the code is the same
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20

// 0x00000001404F8480
void sub_00000001404F8480(Object_1404F8480* pArg1)
{
    Object_1404F8480* pLocal1 = pArg1;
    D2BitBufferStrc tLocal2;
    D2BitBufferStrc* pLocal3 = &tLocal2;
    sub_00000001419F3AF0(pLocal3, &pLocal1->n02, (void*)((unsigned long long)(unsigned int)pLocal1->n01 - 2));
    int nLocal4 = sub_0000000140506B70(pLocal3);
    unsigned char nLocal5 = BITMANIP_Read(pLocal3, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xD2E);
    int nLocal6 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xD2F);
    int nLocal7 = sub_0000000140506B70(pLocal3);
    unsigned short nLocal8 = sub_0000000140506C50(pLocal3);
    sub_0000000140650BE0(nLocal4, nLocal5, nLocal6, nLocal7, nLocal8);
}
