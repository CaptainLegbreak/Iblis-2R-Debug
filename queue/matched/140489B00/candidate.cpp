// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140489B00;
struct Object_140489B00_1;
struct Object_140489B00
{
    int n00;                            // 0x00
};
struct Object_140489B00_1
{
    int n00;                            // 0x00
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001403684A0(void*, void*);   // 0x00000001403684A0
int sub_00000001404043B0();   // 0x00000001404043B0
void SELECT_SetHoverUnit(int, void*);   // 0x0000000140489440
void sub_0000000140489A20(int*, int*);   // 0x0000000140489A20
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
unsigned char sub_0000000140536030();   // 0x0000000140536030
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void* sub_0000000141003D30(void*);   // 0x0000000141003D30
bool GetRenderingToHD();   // 0x000000014158F0B0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0

// 0x0000000140489B00
int sub_0000000140489B00(Object_140489B00* pArg1, Object_140489B00_1* pArg2)
{
    pArg1->n00 = sub_0000000140536C90();
    pArg2->n00 = sub_0000000140536CA0();
    if (!sub_0000000140336790() && (pArg2->n00 > sub_00000001404043B0() || !sub_0000000140536030()))
    {
        SELECT_SetHoverUnit(sub_0000000140367E00(), 0);
        return 1;
    }
    if (sub_0000000140336790())
    {
        if (!sub_00000001405130C0((char*)sub_0000000140512880()))
        {
            return 1;
        }
    }
    else
    {
        if (sub_000000014048CFD0(sub_000000014158F8B0()))
        {
            return 1;
        }
    }
    if (GetRenderingToHD())
    {
        sub_00000001403684A0(pArg1, pArg2);
    }
    else
    {
        void* pLocal1;
        *(int*)((char*)&pLocal1 + 0) = pArg1->n00;
        *(int*)((char*)&pLocal1 + 4) = pArg2->n00;
        void* pLocal2 = sub_0000000141003D30(pLocal1);
        pArg1->n00 = *(int*)((char*)&pLocal2 + 0);
        pArg2->n00 = *(int*)((char*)&pLocal2 + 4);
        sub_0000000140489A20((int*)pArg1, (int*)pArg2);
    }
    return 0;
}
