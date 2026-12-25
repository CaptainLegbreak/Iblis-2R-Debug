// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E7460;
struct Object_1403E7460
{
    int n00;                            // 0x00
};

int sub_00000001403E8A00(void*);   // 0x00000001403E8A00
void* sub_00000001403EB910(void*);   // 0x00000001403EB910
void sub_00000001403EC570(void*);   // 0x00000001403EC570

// 0x00000001403E7460
void* sub_00000001403E7460(Object_1403E7460* pArg1, void* pArg2)
{
    pArg1->n00 = sub_00000001403E8A00(sub_00000001403EB910(pArg2));
    sub_00000001403EC570(pArg2);
    return pArg1;
}
