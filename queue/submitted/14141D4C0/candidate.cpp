// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14141D4C0;
struct Object_14141D4C0_1;
struct Object_14141D4C0
{
    int n00;                            // 0x00
};
struct Object_14141D4C0_1
{
    int n00;                            // 0x00
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670

struct Rect_14040D610
{
    int n00, n04, n08, n0C;
    Rect_14040D610(int, int, int, int);   // 0x000000014040D610
};

// 0x000000014141D4C0
Rect_14040D610 sub_000000014141D4C0(void* pArg2, void* pArg3)
{
    int nLocal1 = sub_000000014041E520(pArg3);
    int nLocal2 = sub_000000014041E520(pArg2);
    int nLocal3 = ((Object_14141D4C0*)sub_00000001403BE2E0(&nLocal2, &nLocal1))->n00;
    int nLocal4 = sub_000000014041E670(pArg3);
    int nLocal5 = sub_000000014041E670(pArg2);
    int nLocal6 = ((Object_14141D4C0*)sub_00000001403BE2E0(&nLocal5, &nLocal4))->n00;
    int nLocal7 = sub_000000014041E610((Object_14041E610*)pArg3);
    int nLocal8 = sub_000000014041E610((Object_14041E610*)pArg2);
    int nLocal9 = ((Object_14141D4C0_1*)sub_00000001403BE3A0(&nLocal8, &nLocal7))->n00;
    int nLocal10 = sub_000000014041E4B0((Object_14041E4B0*)pArg3);
    int nLocal11 = sub_000000014041E4B0((Object_14041E4B0*)pArg2);
    int nLocal12 = ((Object_14141D4C0_1*)sub_00000001403BE3A0(&nLocal11, &nLocal10))->n00;
    return { nLocal3, nLocal6, nLocal9 - nLocal3, nLocal12 - nLocal6 };
}
