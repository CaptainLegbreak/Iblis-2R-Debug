// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B00310;
struct Object_144B00310_1;
struct Object_144B00310_2;
struct Object_144B00310_3;
struct Object_144B00310_4;
struct Object_144B00310_5;
struct Object_144B00310_6;
struct Object_144B00310_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B00310_5
{
    void* _unk0x00[4];
};
struct Object_144B00310_4
{
    void* _unk0x00[3];
};
struct Object_144B00310_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B00310_2
{
    void* _unk0x00[3];
};
struct Object_144B00310_1
{
    void* _unk0x00[3];
};
struct Object_144B00310
{
    void* _unk0x00[3];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140C8AEF0(void*, void*, void*);   // 0x0000000140C8AEF0
bool sub_0000000144B00A90(void*, void*);   // 0x0000000144B00A90
bool sub_0000000144B00AE0(void*, void*);   // 0x0000000144B00AE0
void* sub_0000000144B00C90(void*);   // 0x0000000144B00C90
void* sub_0000000144B00CC0(void*);   // 0x0000000144B00CC0
void* sub_0000000144B013E0(void*, void*);   // 0x0000000144B013E0
void* sub_0000000144B01450(void*, void*);   // 0x0000000144B01450
void* sub_0000000144B014C0(void*, void*, void*);   // 0x0000000144B014C0
void* sub_0000000144B01620(void*, void*, void*);   // 0x0000000144B01620

// 0x0000000144B00310
int sub_0000000144B00310(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000140C8AEF0(&pLocal1, &nArg2, &nArg3);
    void* pLocal2 = pArg1;
    Object_144B00310 tLocal3;
    Object_144B00310_1 tLocal4;
    tLocal4 = *(Object_144B00310_1*)sub_0000000144B01620(pLocal2, &tLocal3, &pLocal1);
    void* pLocal5 = pArg1;
    Object_144B00310_2 tLocal6;
    if (sub_0000000144B00AE0(&tLocal4, sub_0000000144B01450(pLocal5, &tLocal6)))
        return 2;
    void* pLocal7 = &((Object_144B00310_3*)sub_0000000144B00CC0(&tLocal4))->n08;
    Object_144B00310_4 tLocal8;
    sub_0000000144B014C0(pLocal7, &tLocal8, &nArg4);
    Object_144B00310_5 tLocal9;
    if (sub_0000000144B00A90(&tLocal8, sub_0000000144B013E0(pLocal7, &tLocal9)))
        return 1;
    Erase(pArg5, &((Object_144B00310_6*)sub_0000000144B00C90(&tLocal8))->n08);
    return 0;
}
