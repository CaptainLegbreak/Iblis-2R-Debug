// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140533650;
struct Object_140539730;
struct Object_140539730_1;
struct Object_1415A2C20;
struct Object_1415A2DD0;
struct Object_141614900;
struct Object_141617540;
struct Object_1416872D0;
struct Object_1416876B0;
struct Owner_00000001413418C0;
struct Object_1416855E0;
struct Object_1416855E0_1;
#pragma pack(push, 1)
struct Object_1416855E0
{
    Object_1416855E0_1* p00;            // 0x00
    char _unk0x08[0xB8];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x10];
    void* pD8;                          // 0xD8
    int nE0;                            // 0xE0
    char _unk0xE4[0x184];
    unsigned char n268;                 // 0x268
    char _unk0x269[0x1];
    unsigned char n26A;                 // 0x26A
    char _unk0x26B[0x1];
    void* p26C;                         // 0x26C
};
#pragma pack(pop)
struct Object_1416855E0_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
unsigned char sub_0000000140536030();   // 0x0000000140536030
bool sub_0000000140539730(Object_140539730*, Object_140539730_1*);   // 0x0000000140539730
int sub_0000000140847840(void*);   // 0x0000000140847840
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
void sub_0000000141617540(Object_141617540*, unsigned char);   // 0x0000000141617540
int sub_00000001416872D0(Object_1416872D0*, int, unsigned char, int);   // 0x00000001416872D0
void sub_00000001416876B0(Object_1416876B0*);   // 0x00000001416876B0

// 0x00000001416855E0
void sub_00000001416855E0(Object_1416855E0* pArg1)
{
    if (pArg1->n26A && sub_0000000140536030())
    {
        void* pLocal1 = sub_000000014158F4B0();
        if (sub_0000000140539730((Object_140539730*)(&pLocal1), (Object_140539730_1*)(&pArg1->p26C)) || sub_0000000141614900((Object_141614900*)pArg1) == -1)
        {
            void* pLocal2 = pArg1->p00->p40;
            void* pLocal3;
            *(int*)((char*)&pLocal3 + 0) = *(int*)((char*)&pLocal1 + 0);
            *(int*)((char*)&pLocal3 + 4) = *(int*)((char*)&pLocal1 + 4);
            if (((bool (*)(void*, void*))pLocal2)(pArg1, pLocal3))
            {
                void* pLocal4 = sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
                void* pLocal5 = sub_000000014048CFD0(sub_000000014158F8B0());
                void* pLocal6 = sub_000000014159DDA0(pLocal5);
                if (pLocal6)
                {
                    pLocal4 = pLocal6;
                }
                else
                {
                    if (pLocal5 && pArg1->n268)
                    {
                        void* pLocal7 = sub_000000014159DDA0(sub_00000001408D9F50(pLocal5));
                        if (pLocal7)
                        {
                            pLocal4 = pLocal7;
                        }
                    }
                }
                if (pLocal4 && sub_00000001415A2DD0((Object_1415A2DD0*)pLocal4) == pArg1)
                {
                    sub_00000001416872D0((Object_1416872D0*)pArg1, sub_00000001415A2C20((Object_1415A2C20*)pLocal4), 0, 2);
                }
                else
                {
                    sub_00000001416876B0((Object_1416876B0*)pArg1);
                }
            }
            else
            {
                sub_00000001416876B0((Object_1416876B0*)pArg1);
            }
            pArg1->p26C = pLocal1;
        }
    }
    if (pArg1->pC0)
    {
        bool nLocal8 = 0;
        if (pArg1->nE0 == 2)
        {
            nLocal8 = sub_00000001408DC000(pArg1->pD8) > sub_00000001408DC000(pArg1);
        }
        else
        {
            nLocal8 = sub_0000000140847840(pArg1->pD8) > sub_0000000140847840(pArg1);
        }
        void* pLocal9 = pArg1->pC0;
        sub_0000000141617540((Object_141617540*)pLocal9, (unsigned char)nLocal8);
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
