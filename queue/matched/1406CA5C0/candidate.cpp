// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CA5C0;
struct Object_1406CA5C0_1;
struct Object_1406CA5C0_2;
struct Object_1406CA5C0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA5C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA5C0
{
    unsigned char n00;                      // 0x00
};

void sub_00000001406DABB0(void*, unsigned char);   // 0x00000001406DABB0
void sub_00000001406DAC70(void*, unsigned char);   // 0x00000001406DAC70
void* sub_00000001406E1D60(void*, void*, unsigned char);   // 0x00000001406E1D60
void* sub_00000001406E1DB0(void*, void*, unsigned char);   // 0x00000001406E1DB0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001406CA5C0
void sub_00000001406CA5C0()
{
    Object_1406CA5C0 tLocal1 = {};
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CA5C0_1 tLocal3 = {};
    void* pLocal4;
    void* pLocal5 = sub_00000001406E1D60(pLocal2, &pLocal4, tLocal3.n00);
    unsigned char nLocal6 = tLocal1.n00;
    sub_00000001406DABB0(pLocal5, nLocal6);
    Object_1406CA5C0_2 tLocal7 = {};
    void* pLocal8;
    void* pLocal9 = sub_00000001406E1DB0(pLocal2, &pLocal8, tLocal7.n00);
    unsigned char nLocal10 = tLocal1.n00;
    sub_00000001406DAC70(pLocal9, nLocal10);
}
