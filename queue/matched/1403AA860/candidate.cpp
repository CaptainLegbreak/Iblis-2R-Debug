// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403AB540_1;

bool sub_00000001403AB540(Object_1403AB540_1*);   // 0x00000001403AB540
void sub_00000001403AC760(void*, void*);   // 0x00000001403AC760

// 0x00000001403AA860
void sub_00000001403AA860(void* pArg1, void* pArg2, void* pArg3)
{
    while (!sub_00000001403AB540((Object_1403AB540_1*)(&pArg3)))
    {
        sub_00000001403AC760(pArg1, pArg2);
    }
}
