// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001403C2E40();   // 0x00000001403C2E40
bool sub_00000001431F5E80(int, int);   // 0x00000001431F5E80

// 0x00000001431F6280
int sub_00000001431F6280(int nArg1)
{
    return sub_00000001431F5E80(nArg1, sub_00000001403C2E40()) ? 0 : nArg1;
}
