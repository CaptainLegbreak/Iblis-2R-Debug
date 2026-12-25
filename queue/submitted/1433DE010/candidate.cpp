// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDD60;
struct Object_1433DDD80;
struct Object_1433DE010;
struct Object_1433DE010
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

int sub_00000001433DDD60(Object_1433DDD60*);   // 0x00000001433DDD60
bool sub_00000001433DDD80(Object_1433DDD80*);   // 0x00000001433DDD80

// 0x00000001433DE010
int Length(Object_1433DE010* pArg1)
{
    return (char)sub_00000001433DDD80((Object_1433DDD80*)pArg1) ? sub_00000001433DDD60((Object_1433DDD60*)pArg1) : pArg1->n0C;
}
