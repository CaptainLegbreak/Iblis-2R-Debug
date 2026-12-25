// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


char Peek(void*);   // 0x00000001403DDA60
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20

// 0x00000001403C76D0
bool sub_00000001403C76D0(void* pArg1, char nArg2)
{
    if (Peek(pArg1) == nArg2)
    {
        sub_00000001403E0F20((bool**)pArg1);
        return true;
    }
    else
    {
        return false;
    }
}
