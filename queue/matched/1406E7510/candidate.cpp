// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001406DBD60(void*);   // 0x00000001406DBD60
void sub_00000001406DD360(void*, void*);   // 0x00000001406DD360
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001406DDC80(void*);   // 0x00000001406DDC80

// 0x00000001406E7510
void sub_00000001406E7510(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001406DBD60(&pArg3);
    void* pLocal2 = (void*)sub_00000001406DDC80;
    sub_00000001406DD360(&pLocal2, pLocal1);
}
