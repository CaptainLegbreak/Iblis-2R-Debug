// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_1403FF7F0;
struct Object_141036970;
struct Object_141036970_1;
struct Object_141036970_2;
struct Object_141036970_3;
struct Object_141036970_4;
struct Object_141036970
{
    void* p00;                          // 0x00
};
struct Object_141036970_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141036970_2
{
    void* p00;                          // 0x00
};
struct Object_141036970_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141036970_4
{
    void* _unk0x00[2];
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000141036970
void* sub_0000000141036970(Object_141036970* pArg1, Object_141036970_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2;
    sub_000000014035CE50(pLocal1, &pLocal2, &pArg2->n00);
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    void* pLocal5 = pArg1->p00;
    void* pLocal6;
    if (sub_0000000140357070(&pLocal2, ((Object_141036970_2*)sub_00000001403541B0((void**)pLocal3, (void**)View((Object_14035E5A0*)pLocal5, &pLocal6)))->p00))
    {
        void* pLocal7 = &((Object_141036970_3*)sub_00000001403574D0(&pLocal2))->n10;
        void* pLocal8;
        sub_00000001403FF9C0(pLocal7, &pLocal8);
        void* pLocal9;
        sub_00000001403FF7F0((Object_1403FF7F0*)(&pLocal8), &pLocal9, (void*)"asset_path");
        void* pLocal11;
        void* pLocal10 = &pLocal11;
        Object_141036970_4 tLocal12;
        if (sub_0000000140357070(&pLocal9, ((Object_141036970_2*)sub_00000001403541B0((void**)pLocal10, (void**)Owner_14083F040::sub_00000001403FFE80(&pLocal8, &tLocal12)))->p00))
        {
            void* pLocal13 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_141036970_3*)sub_00000001403574D0(&pLocal9))->n10));
            sub_00000001403FC450(&pLocal8);
            return pLocal13;
        }
        sub_00000001403FC450(&pLocal8);
    }
    return (void*)"unknown";
}
