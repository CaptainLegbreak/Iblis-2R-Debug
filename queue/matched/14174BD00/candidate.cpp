// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14174BD00;
struct Object_14174BD00_1;
struct Object_14174BD00_2;
struct Object_14174BD00
{
    void* _unk0x00[4];
};
struct Object_14174BD00_1
{
    void* _unk0x00[4];
};
struct Object_14174BD00_2
{
    void* _unk0x00[2];
};

void sub_0000000141736670(void*, void*);   // 0x0000000141736670
bool sub_0000000141781510(void*, void*);   // 0x0000000141781510
void sub_0000000141783890(void*, void*);   // 0x0000000141783890
void sub_0000000141783F40(void*);   // 0x0000000141783F40
void sub_0000000141791EB0(void*, void*);   // 0x0000000141791EB0
void sub_0000000141794030(void*, void*);   // 0x0000000141794030
void sub_0000000141794AD0(void*, void*);   // 0x0000000141794AD0

// 0x000000014174BD00
void sub_000000014174BD00(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141794030(pArg1, &pLocal1);
    void* pLocal2 = &pLocal1;
    Object_14174BD00 tLocal3;
    sub_0000000141791EB0(pLocal2, &tLocal3);
    Object_14174BD00_1 tLocal4;
    sub_0000000141794AD0(pLocal2, &tLocal4);
    for (; sub_0000000141781510(&tLocal3, &tLocal4); sub_0000000141783F40(&tLocal3))
    {
        Object_14174BD00_2 tLocal5;
        sub_0000000141783890(&tLocal3, &tLocal5);
        sub_0000000141736670(pArg2, &tLocal5);
    }
}
