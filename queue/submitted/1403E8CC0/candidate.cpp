// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E8CC0;
struct Object_1403E8CC0_1;
struct Object_1403E8CC0_2;
struct Object_1403E8CC0
{
    void* _unk0x00[3];
};
struct Object_1403E8CC0_1
{
    void* _unk0x00[4];
};
struct Object_1403E8CC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403E8980();   // 0x00000001403E8980
bool sub_00000001403EC7F0(void*, void*);   // 0x00000001403EC7F0
void* sub_00000001403EC8D0(void*);   // 0x00000001403EC8D0
void* sub_00000001403EE7B0(void*, void*);   // 0x00000001403EE7B0
void sub_00000001403EEB40(void*, void*, void*);   // 0x00000001403EEB40

// 0x00000001403E8CC0
void* sub_00000001403E8CC0(int nArg1)
{
    void* pLocal1 = sub_00000001403E8980();
    void* pLocal2 = pLocal1;
    Object_1403E8CC0 tLocal3;
    sub_00000001403EEB40(pLocal2, &tLocal3, &nArg1);
    void* pLocal4 = pLocal1;
    Object_1403E8CC0_1 tLocal5;
    if (sub_00000001403EC7F0(&tLocal3, sub_00000001403EE7B0(pLocal4, &tLocal5)))
    {
        return 0;
    }
    return &((Object_1403E8CC0_2*)sub_00000001403EC8D0(&tLocal3))->n08;
}
