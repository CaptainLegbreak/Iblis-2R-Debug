// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FF7F0;
struct Object_14158BA10;
struct Object_141586060;
struct Object_141586060_1;
struct Object_141586060
{
    void* p00;                          // 0x00
};
struct Object_141586060_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
float sub_0000000141585EC0(void*);   // 0x0000000141585EC0
bool sub_000000014158BA10(Object_14158BA10*, float);   // 0x000000014158BA10

// 0x0000000141586060
bool sub_0000000141586060(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal1, pArg3);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_141586060*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal4)))->p00))
    {
        return sub_000000014158BA10((Object_14158BA10*)pArg1, sub_0000000141585EC0(&((Object_141586060_1*)sub_00000001403574D0(&pLocal1))->n10));
    }
}
