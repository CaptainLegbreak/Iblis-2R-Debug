// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EF360_1;
struct Object_1403E7E40;
struct Object_1403E7E40
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                 // 0x840
};

void* sub_00000001403E8980();   // 0x00000001403E8980
void sub_00000001403EF360(Object_1403EF360_1*, void*);   // 0x00000001403EF360

// 0x00000001403E7E40
void sub_00000001403E7E40()
{
    Object_1403E7E40* pLocal1 = (Object_1403E7E40*)sub_00000001403E8980();
    void* pLocal2 = &pLocal1->n840;
    sub_00000001403EF360((Object_1403EF360_1*)pLocal2, &pLocal1->n28);
}
