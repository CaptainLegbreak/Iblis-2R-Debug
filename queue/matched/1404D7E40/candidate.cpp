// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368190(int);   // 0x0000000140368190
int sub_00000001403681E0();   // 0x00000001403681E0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140481B60(unsigned char);   // 0x0000000140481B60
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AD42C0(void*);   // 0x0000000140AD42C0

// 0x00000001404D7E40
void sub_00000001404D7E40()
{
    sub_0000000140368190(0);
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (pLocal1)
    {
        if (sub_00000001403681E0())
        {
            return;
        }
        if (!UnitGetType((UNIT*)pLocal1) && UnitGetMode((UNIT const*)pLocal1) == 3)
        {
            sub_000000014049CD50(pLocal1, 2);
            sub_0000000140481B60(74);
            sub_0000000140AD42C0(sub_00000001409F41F0((UNIT*)pLocal1));
        }
    }
}
