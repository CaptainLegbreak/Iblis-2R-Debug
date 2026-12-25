// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413ABF50;
struct Object_1413ABF50_1;
struct Object_1413ABF50_2;
struct Object_1413ABF50_2
{
    void* _unk0x00[2];
};
struct Object_1413ABF50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1413ABF50
{
    void* _unk0x00[3];
};

void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_000000014121A880(void*);   // 0x000000014121A880
void* sub_00000001412A1E20(void*, void*);   // 0x00000001412A1E20
void sub_00000001412C4780(void*);   // 0x00000001412C4780
void sub_000000014139B870(void*, void*);   // 0x000000014139B870
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001413AD5A0(void*);   // 0x00000001413AD5A0

// 0x00000001413ABF50
void sub_00000001413ABF50(Object_1413ABF50_1* pArg1, void* pArg2)
{
    Object_1413ABF50 tLocal1;
    void* pLocal2 = sub_00000001412A1E20(&tLocal1, sub_00000001413AD5A0(&pArg1->n08));
    Object_1413ABF50_2 tLocal3;
    Object_1413ABF50_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140675A40(pLocal4, sub_000000014121A880(pArg2));
    sub_000000014139B870(pLocal2, pLocal5);
    sub_00000001412C4780(&tLocal1);
}
