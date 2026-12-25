// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E6E190;
struct Object_142B94DC0;
struct Object_142B94DC0
{
    char _unk0x00[0x1383B8];
    float f1383B8;                      // 0x1383B8
};

void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142E6E190(Object_142E6E190*, float);   // 0x0000000142E6E190
float sub_0000000142E6F0E0(float);   // 0x0000000142E6F0E0

// 0x0000000142B94DC0
void sub_0000000142B94DC0(Object_142B94DC0* pArg1)
{
    float fLocal1 = sub_0000000142E6F0E0(400.0f * pArg1->f1383B8);
    void* pLocal2 = sub_0000000142B837F0(pArg1);
    sub_0000000142E6E190((Object_142E6E190*)pLocal2, fLocal1);
}
