// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CBD00;
struct Object_1406CBD00_1;
struct Object_1406CBD00_2;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct UNIT;
struct Object_1406CBD00_2
{
    void* _unk0x00[4];
};
struct Object_1406CBD00_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CBD00
{
    char _unk0x00[0x10];
};

extern unsigned char g_0000000145C75F2F;   // 0x0000000145C75F2F
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001406DA470(void*, void*);   // 0x00000001406DA470
void* sub_00000001406DAD30(void*);   // 0x00000001406DAD30
void* sub_00000001406E1E00(void*, void*, unsigned char);   // 0x00000001406E1E00
void* sub_00000001406E20F0(void*, void*);   // 0x00000001406E20F0
void* sub_00000001406E3240(void*, void*);   // 0x00000001406E3240
void* sub_00000001406E3350(void*, unsigned char);   // 0x00000001406E3350
void sub_00000001406E4A50(void*);   // 0x00000001406E4A50
void sub_00000001409F7770(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001406CBD00
void* sub_00000001406CBD00(void* pArg1)
{
    Object_1406CBD00 tLocal1;
    sub_00000001406E3350(&tLocal1, g_0000000145C75F2F);
    UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal2)
    {
        Object_1409F7770_1* pLocal3 = (Object_1409F7770_1*)sub_00000001406DAD30(&tLocal1);
        sub_00000001409F7770((Object_1409F7770*)pLocal2, pLocal3);
    }
    else
    {
        void* pLocal4 = sub_00000001416F7360(sub_00000001416F7130());
        Object_1406CBD00_1 tLocal5 = {};
        Object_1406CBD00_2 tLocal6;
        void* pLocal7 = sub_00000001406E1E00(pLocal4, &tLocal6, tLocal5.n00);
        void* pLocal8;
        void* pLocal9 = *(void**)sub_00000001406E20F0(&pLocal8, &tLocal1);
        sub_00000001406DA470(pLocal7, pLocal9);
    }
    sub_00000001406E3240(pArg1, &tLocal1);
    sub_00000001406E4A50(&tLocal1);
    return pArg1;
}
