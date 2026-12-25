// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E8F50;

void sub_00000001404818B0(int);   // 0x00000001404818B0
void sub_00000001419E3DF0(Object_1419E8F50*, int);   // 0x00000001419E3DF0
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0

// 0x0000000140446DE0
void sub_0000000140446DE0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001419E47F0((void*)"r_frame_limit");
    sub_00000001419E3DF0((Object_1419E8F50*)pLocal1, nArg2);
    sub_00000001404818B0(nArg2);
}
