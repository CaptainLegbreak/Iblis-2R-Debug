// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001439ECA80(void*, int);   // 0x00000001439ECA80
void sub_00000001439ECCD0(int, void*, int, void*);   // 0x00000001439ECCD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001439ECD60
void sub_00000001439ECD60(void* p, void* tableBase, int tableType, void* srcBase)
{
    int h = sub_00000001439ECA80(p, tableType);
    sub_00000001439ECCD0(h, tableBase, tableType, srcBase);
}
