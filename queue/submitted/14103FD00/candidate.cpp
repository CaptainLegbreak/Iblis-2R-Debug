// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_140680A10;
struct Object_141041420;
struct Object_1414436D0;
struct Object_14103FD00;
struct Object_14103FD00_1;
struct Object_14103FD00_2;
struct Object_14103FD00_3;
struct Object_14103FD00_4;
struct Object_14103FD00_5;
struct Object_14103FD00_6;
struct Object_14103FD00_7;
struct Object_14103FD00_8;
struct Object_14103FD00_9;
struct Object_14103FD00
{
    void* _unk0x00[61];
};
struct Object_14103FD00_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1CF];
    int n1E0;                           // 0x1E0
};
struct Object_14103FD00_2
{
    void* _unk0x00[3];
};
struct Object_14103FD00_3
{
    void* p00;                          // 0x00
};
struct Object_14103FD00_4
{
    void* p00;                          // 0x00
};
struct Object_14103FD00_5
{
    void* p00;                          // 0x00
};
struct Object_14103FD00_6
{
    void* _unk0x00[2];
};
struct Object_14103FD00_7
{
    void* _unk0x00[2];
};
struct Object_14103FD00_8
{
    void* p00;                          // 0x00
};
struct Object_14103FD00_9
{
    void* p00;                          // 0x00
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141045670(void*);   // 0x0000000141045670
void* sub_0000000141045680(void*);   // 0x0000000141045680
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014105A9A0(void*);   // 0x000000014105A9A0
void* sub_000000014105A9B0(void*);   // 0x000000014105A9B0
void* sub_000000014105A9F0(void*);   // 0x000000014105A9F0
void* sub_000000014105AA50(void*);   // 0x000000014105AA50
void* sub_000000014105AA70(void*);   // 0x000000014105AA70
void sub_000000014105E9E0(void*, void*, int);   // 0x000000014105E9E0
void sub_000000014105EAC0(void*, void*, int);   // 0x000000014105EAC0
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void sub_0000000141442350(void*, int, void*, void*, void*);   // 0x0000000141442350
void sub_00000001414436D0(Object_1414436D0*, void*, void*, void*, void*, int);   // 0x00000001414436D0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014103FD00
void sub_000000014103FD00(int nArg1)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_14103FD00_1* pLocal1 = (Object_14103FD00_1*)((Object_14103FD00*)g_000000014AA402C8 + nArg1);
        if (sub_00000001410495A0(&pLocal1->n10, 0))
        {
            int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&pLocal1->n10));
            void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
            Object_14103FD00_2 tLocal4;
            sub_000000014105EAC0(pLocal3, &tLocal4, nLocal2);
            Object_14103FD00_3* pLocal5 = (Object_14103FD00_3*)sub_000000014105AA70(sub_0000000141045680(&tLocal4));
            Object_14103FD00_4* pLocal6 = (Object_14103FD00_4*)sub_000000014105A9B0(sub_0000000141045680(&tLocal4));
            Object_14103FD00_5* pLocal7 = (Object_14103FD00_5*)sub_000000014105A9F0(sub_0000000141045680(&tLocal4));
            if (pLocal5->p00 && pLocal6->p00 && pLocal7->p00)
            {
                void* pLocal8 = pLocal5->p00;
                void* pLocal9 = pLocal7->p00;
                void* pLocal10 = pLocal6->p00;
                Object_14103FD00_6 tLocal12;
                void* pLocal11 = &tLocal12;
                void* pLocal13 = sub_0000000140675AB0(pLocal11, &pLocal1->n10);
                sub_0000000141442350(pLocal8, nLocal2, pLocal13, pLocal10, pLocal9);
            }
            Object_14103FD00_7 tLocal14;
            sub_000000014105E9E0(pLocal3, &tLocal14, nLocal2);
            Object_14103FD00_8* pLocal15 = (Object_14103FD00_8*)sub_000000014105AA50(sub_0000000141045670(&tLocal14));
            Object_14103FD00_9* pLocal16 = (Object_14103FD00_9*)sub_000000014105A9A0(sub_0000000141045670(&tLocal14));
            if (pLocal15->p00 && pLocal7->p00 && pLocal16->p00)
            {
                void* pLocal17 = pLocal15->p00;
                int nLocal18 = pLocal1->n1E0;
                void* pLocal19 = pLocal7->p00;
                void* pLocal20 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal16->p00);
                sub_00000001414436D0((Object_1414436D0*)pLocal17, 0, &pLocal1->n10, pLocal20, pLocal19, nLocal18);
            }
        }
    }
}
