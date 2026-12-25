// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14064A5D0;
struct Object_14064A5D0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

float sub_0000000140369130();   // 0x0000000140369130
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int sub_000000014053C910(void*, int);   // 0x000000014053C910
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F97A0(UNIT*, float);   // 0x00000001409F97A0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064A5D0
void ITEM_UpdateItemAnim(Object_14064A5D0* pArg1)
{
    pArg1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 876), 0);
    switch ((unsigned int)pArg1->n0C)
    {
    case 5:
        if (sub_00000001409FB4E0((UNIT*)pArg1))
        {
            pArg1->n0C = 3;
            sub_000000014053BCA0(pArg1, 70, 6, 8, 0, 0, 8);
        }
        else
        {
            sub_00000001409F97A0((UNIT*)pArg1, sub_0000000140369130());
        }
        break;
    case 3:
        sub_00000001409F4720((UNIT*)pArg1, 1);
        if (!sub_000000014053C910(pArg1, 70))
        {
            sub_000000014053BCA0(pArg1, 70, 6, 8, 0, 0, 8);
        }
        break;
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        sub_00000001409F4720((UNIT*)pArg1, 0);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 907), 0);
    }
}
