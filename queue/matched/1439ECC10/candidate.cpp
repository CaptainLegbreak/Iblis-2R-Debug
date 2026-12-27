// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001439ECA80(void*, int);   // 0x00000001439ECA80
void LZ4_putPositionOnHash(void*, int, void*, int, void*);   // 0x00000001439ECB50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001439ECC10
void sub_00000001439ECC10(void* p, void* tableBase, int tableType, void* srcBase)
{
    int h = sub_00000001439ECA80(p, tableType);
    LZ4_putPositionOnHash(p, h, tableBase, tableType, srcBase);
}
