// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1419D9380;
struct Object_14096EAA0;
struct Object_14096EAA0_1;
struct Object_14096EAA0_2;
struct Object_14096EAA0_3;
struct Object_14096EAA0
{
    int n00;                            // 0x00
};
struct Object_14096EAA0_1
{
    int n00;                            // 0x00
};
struct Object_14096EAA0_2
{
    char _unk0x00[0x270];
    void* p270;                         // 0x270
    void* p278;                         // 0x278
};
struct Object_14096EAA0_3
{
    char n00;                           // 0x00
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140985210(unsigned int);   // 0x0000000140985210
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0

// 0x000000014096EAA0
void sub_000000014096EAA0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg3)
    {
        return;
    }
    Object_14096EAA0_2* pLocal1 = (Object_14096EAA0_2*)DataTablesGetInstance(nArg1);
    void* pLocal2 = pArg3;
    pLocal2 = &((char*)pLocal2)[nArg4];
    Object_14096EAA0* pLocal3 = (Object_14096EAA0*)pLocal2;
    Object_14096EAA0_1 tLocal4 = {};
    pLocal3->n00 = tLocal4.n00;
    *(short*)((char*)pLocal3 + 0) = -1;
    *(short*)((char*)pLocal3 + 2) = -1;
    Object_14096EAA0_3* pLocal5 = (Object_14096EAA0_3*)pArg2;
    if (bcIsStrNullOrEmpty((char*)pLocal5))
    {
        return;
    }
    *(unsigned short*)((char*)pLocal3 + 0) = sub_0000000140985210(sub_00000001419D9380((Object_1419D9380*)pLocal1->p270, (char*)pLocal5, 0));
    if ((short)(*(unsigned short*)((char*)pLocal3 + 0)) >= 0)
    {
        *(unsigned short*)((char*)pLocal3 + 2) = 0;
    }
    else
    {
        *(unsigned short*)((char*)pLocal3 + 0) = sub_0000000140985210(sub_00000001419D9380((Object_1419D9380*)pLocal1->p278, (char*)pLocal5, 0));
        if ((short)(*(unsigned short*)((char*)pLocal3 + 0)) >= 0)
        {
            *(unsigned short*)((char*)pLocal3 + 2) = 1;
        }
    }
    if ((short)(*(unsigned short*)((char*)pLocal3 + 0)) < 0 && pLocal5->n00 != 42 && sub_0000000143776CB0((char*)pLocal5, (char*)"-1"))
    {
        DebugTrace("Failed to find string '%s' in Property mode indices", pLocal5);
    }
}
