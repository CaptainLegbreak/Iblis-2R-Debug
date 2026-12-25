// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C0430;
struct Object_1419B6110;
struct Object_1419B6110
{
    int n00;                            // 0x00
};

void* sub_00000001419BF130(void*);   // 0x00000001419BF130
int sub_00000001419C0430(Object_1419C0430*);   // 0x00000001419C0430

// 0x00000001419B6110
bool sub_00000001419B6110(void* pArg1)
{
    Object_1419B6110* pLocal1 = (Object_1419B6110*)sub_00000001419BF130(pArg1);
    return (pLocal1->n00 & sub_00000001419C0430((Object_1419C0430*)pArg1)) != 0;
}
