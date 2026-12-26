// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1419B3FE0;
struct Object_1419A9A70;
struct Object_1419A9A70_1;
struct Object_1419A9A70_2;
struct Object_1419A9A70_3;
struct Object_1419A9A70_4;
struct Object_1419A9A70_5;
struct Object_1419A9A70_6;
struct Object_1419A9A70_7;
struct Object_1419A9A70
{
    long long _unk0x00[34];
};
struct Object_1419A9A70_1
{
    int a00[4];
};
struct Object_1419A9A70_2
{
    void* _unk0x00[2];
};
struct Object_1419A9A70_3
{
    long long _unk0x00[2];
};
struct Object_1419A9A70_4
{
    void* _unk0x00[2];
};
struct Object_1419A9A70_5
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
};
struct Object_1419A9A70_6
{
    void* _unk0x00[2];
};
struct Object_1419A9A70_7
{
    void* _unk0x00[2];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
void sub_00000001414D6BB0(void*, void*);   // 0x00000001414D6BB0
void sub_00000001419A9710(void*, void*);   // 0x00000001419A9710
void* sub_00000001419AADA0(void*, void*);   // 0x00000001419AADA0
void* sub_00000001419B1F80(void*, void*);   // 0x00000001419B1F80
void* sub_00000001419B3FE0(Object_1419B3FE0*);   // 0x00000001419B3FE0
void sub_00000001419B51E0(void*);   // 0x00000001419B51E0
void sub_00000001434CFB80(void*);   // 0x00000001434CFB80
void sub_00000001436EFCD0(void*);   // 0x00000001436EFCD0
void sub_00000001436EFD30(void*);   // 0x00000001436EFD30
bool sub_00000001436F0410();   // 0x00000001436F0410

// 0x00000001419A9A70
void sub_00000001419A9A70()
{
    Object_1419A9A70 tLocal1;
    sub_00000001419A9710(&tLocal1, (void*)260);
    void* pLocal2 = 0;
    Object_1419A9A70_1 tLocal3;
    sub_00000001419B3FE0((Object_1419B3FE0*)(&tLocal3));
    tLocal3.a00[0] = 0;
    tLocal3.a00[1] = 1;
    tLocal3.a00[2] = 2;
    tLocal3.a00[3] = 3;
    Object_1419A9A70_2 tLocal4;
    from_c_str((Object_140384160*)(&tLocal4), &tLocal1);
    Object_1419A9A70_3 tLocal5;
    sub_0000000140387BE0(&tLocal5, &tLocal4);
    Object_1419A9A70_4 tLocal6;
    from_c_str((Object_140384160*)(&tLocal6), (void*)"enUS");
    Object_1419A9A70_5 tLocal7;
    sub_00000001414D6BB0(&tLocal7, &tLocal6);
    Object_1419A9A70_6 tLocal8;
    from_c_str((Object_140384160*)(&tLocal8), (void*)"data");
    sub_00000001414D6BB0(&tLocal7, &tLocal8);
    Object_1419A9A70_7 tLocal9;
    from_c_str((Object_140384160*)(&tLocal9), (void*)"Windows");
    sub_00000001414D6BB0(&tLocal7, &tLocal9);
    void* pLocal10;
    sub_00000001419AADA0(&tLocal7.n48, sub_00000001419B1F80(&pLocal10, &pLocal2));
    sub_00000001434CFB80(&tLocal3);
    if (pLocal2)
    {
        sub_00000001436EFD30(pLocal2);
        sub_00000001436EFCD0(pLocal2);
        sub_00000001436F0410();
    }
    sub_00000001419B51E0(&tLocal3);
}
