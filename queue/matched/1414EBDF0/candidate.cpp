// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414EBDF0;
struct Object_1414EBDF0_1;
struct Object_1414EBDF0_2;
struct Object_1414EBDF0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                  // 0xC8
};
struct Object_1414EBDF0_1
{
    void* _unk0x00[3];
};
struct Object_1414EBDF0_2
{
    void* _unk0x00[2];
};

extern char g_0000000145F64098[];   // 0x0000000145F64098
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355620(void**, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141183A90(void*, void*);   // 0x0000000141183A90
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void sub_00000001412C7AD0(void*);   // 0x00000001412C7AD0
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
void* sub_00000001412CFC50(void*, void*);   // 0x00000001412CFC50
void* sub_00000001412CFFA0(void*, void*);   // 0x00000001412CFFA0
bool sub_00000001414AFCB0(void*, void*);   // 0x00000001414AFCB0
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
void* sub_00000001414C0FB0(void*, void*);   // 0x00000001414C0FB0
bool sub_00000001414C6090(void*);   // 0x00000001414C6090
void* sub_0000000141517140(void*, int);   // 0x0000000141517140
void* sub_0000000141974FF0();   // 0x0000000141974FF0

namespace PhysicsClothComponent {
// 0x00000001414EBDF0
void Destroy_1414EBDF0(void* pArg1, int nArg2)
{
    Object_1414EBDF0* pLocal1 = (Object_1414EBDF0*)sub_0000000141517140(pArg1, nArg2);
    if (sub_00000001414C6090(&pLocal1->nC8))
    {
        Object_1414EBDF0_1 tLocal2;
        tracy::ZoneScoped(&tLocal2, g_0000000145F64098, 1);
        void* pLocal3 = sub_0000000141974FF0();
        void* pLocal5;
        void* pLocal4 = &pLocal5;
        void* pLocal6 = sub_0000000141183A90(pLocal4, &pLocal1->nC8);
        sub_00000001414AFCB0(pLocal3, pLocal6);
        sub_000000014033AAB0(&tLocal2);
    }
    void* pLocal7;
    sub_0000000140355620(&pLocal7, 0);
    sub_00000001412CFB30(&pLocal1->nC8, &pLocal7);
    sub_0000000140356950(&pLocal7);
    void* pLocal8;
    sub_00000001414C0B70(&pLocal8, 0);
    sub_00000001412CFC50(&pLocal1->nB0, &pLocal8);
    sub_00000001412C77A0(&pLocal8);
    Object_1414EBDF0_2 tLocal9;
    sub_00000001414C0FB0(&tLocal9, 0);
    sub_00000001412CFFA0(&pLocal1->nB8, &tLocal9);
    sub_00000001412C7AD0(&tLocal9);
}
}
