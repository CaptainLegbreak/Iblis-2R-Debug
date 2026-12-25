// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434DBA20;
struct Object_1434DBA20
{
    void* p00;                          // 0x00
};

void sub_00000001434DE740(void*, void*);   // 0x00000001434DE740
void* sub_00000001434E3390(void*);   // 0x00000001434E3390

// 0x00000001434DBA20
void sub_00000001434DBA20(Object_1434DBA20* pArg1) noexcept
{
    if (pArg1->p00)
    {
        sub_00000001434DE740(sub_00000001434E3390(pArg1), pArg1->p00);
    }
}
