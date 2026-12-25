// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FF650;
struct Object_1431FFB40;
struct Object_1431FFB40
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};

void sub_00000001431FF650(Object_1431FF650*);   // 0x00000001431FF650

// 0x00000001431FFB40
void sub_00000001431FFB40(Object_1431FFB40* pArg1, void* pArg2)
{
    sub_00000001431FF650((Object_1431FF650*)pArg1);
    pArg1->p78 = pArg2;
    do
    {
    } while (false);
}
