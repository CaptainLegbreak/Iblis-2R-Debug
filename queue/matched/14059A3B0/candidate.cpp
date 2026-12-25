// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_140383FB0;
struct Object_140391BE0;
struct UNIT;
struct Object_14059A3B0;
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_14059A3B0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void sub_000000014039C920(UNIT*, unsigned char);   // 0x000000014039C920
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
extern "C" int rand();

// 0x000000014059A3B0
void sub_000000014059A3B0(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1 && !sub_0000000140391EC0((UNIT*)pArg1) && !sub_00000001409F44C0((UNIT*)pArg1))
    {
        void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        sub_000000014039C920((UNIT*)pArg1, 1);
        Object_14059A3B0 tLocal2;
        sub_0000000140391BE0((UNIT*)pArg1, (Object_140391BE0*)(&tLocal2));
        int nLocal3 = 1;
        int nLocal4 = 0;
        if (nArg3)
        {
            int nLocal5 = 10;
            nLocal3 = rand() % 20 - 10;
            nLocal4 = rand() % 20 - 10;
        }
        int nLocal7;
        if (!nArg2)
        {
            int nLocal6 = 5;
            int nLocal8;
            nLocal7 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal8), &nLocal6));
        }
        else
        {
            int nLocal9 = 12;
            int nLocal10;
            nLocal7 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal10), &nLocal9));
        }
        int nLocal11 = nLocal7;
        UNITMODE_DoUnitAction(nLocal11, pArg1, (int)tLocal2.f00 + nLocal3, (int)tLocal2.f04 + nLocal4);
        unsigned char nLocal12;
        sub_000000014036A8A0(Object_140383FB0((void*)"setmana 100", Allocator_143E5C680(&nLocal12)));
        sub_000000014039C920((UNIT*)pLocal1, 1);
    }
}
