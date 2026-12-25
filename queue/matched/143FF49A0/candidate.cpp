// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_143FF49A0;
struct Object_143FF49A0
{
    char _unk0x00[0x508];
    void* p508;                         // 0x508
    unsigned char n510;                 // 0x510
    unsigned char n511;                 // 0x511
    char _unk0x512[0x6];
    void* p518;                         // 0x518
};

void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void sub_000000014169F940(void*);   // 0x000000014169F940
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143FF49A0
void sub_0000000143FF49A0(Object_143FF49A0* pArg1)
{
    pArg1->p508 = sub_00000001406A2C30(pArg1, (void*)"Confirm");
    if (pArg1->p508)
    {
        sub_000000014169F940(pArg1->p508);
    }
    pArg1->n510 = 0;
    pArg1->n511 = 0;
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p518 = pLocal1;
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
}
