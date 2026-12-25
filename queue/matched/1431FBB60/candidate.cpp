// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001431FBB60
int sub_00000001431FBB60(int nArg1)
{
    return nArg1 + (0x8000 - (nArg1 < 0)) & 0xFFFF0000;
}
