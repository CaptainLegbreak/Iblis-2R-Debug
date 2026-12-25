// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FF7F0;
struct Object_1405EAC70;
struct Object_1405EAC70_1;
struct Object_1405EAC70_2;
struct Object_1405EAC70
{
    void* p00;                          // 0x00
};
struct Object_1405EAC70_1
{
    void* _unk0x00[2];
};
struct Object_1405EAC70_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_00000001405EAD30(void*, void*, int);   // 0x00000001405EAD30

// 0x00000001405EAC70
void sub_00000001405EAC70(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_1405EAC70*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &pLocal4)))->p00))
    {
        Object_1405EAC70_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = &((Object_1405EAC70_2*)sub_00000001403574D0(&pLocal1))->n10;
        sub_00000001405EAD30(sub_00000001403FF9C0(pLocal7, pLocal5), pArg3, nArg4);
    }
    sub_00000001403FC450(pArg1);
}
