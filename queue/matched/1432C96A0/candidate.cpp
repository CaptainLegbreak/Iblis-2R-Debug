// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C96A0;
struct Object_1432C96A0_1;
struct Object_1432C96A0_2;
struct Object_1432C96A0
{
    void* _unk0x00[4];
};
struct Object_1432C96A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1432C96A0_2
{
    void* _unk0x00[3];
};

bool sub_00000001432CAFB0(void*, void*);   // 0x00000001432CAFB0
void* sub_00000001432CC670(void*, void*);   // 0x00000001432CC670

// 0x00000001432C96A0
bool sub_00000001432C96A0(void* pArg1, void* pArg2)
{
    Object_1432C96A0 tLocal1;
    Object_1432C96A0_2 tLocal2;
    return sub_00000001432CAFB0(sub_00000001432CC670(pArg1, &tLocal1), &((Object_1432C96A0_1*)sub_00000001432CC670(pArg2, &tLocal2))->n00);
}
