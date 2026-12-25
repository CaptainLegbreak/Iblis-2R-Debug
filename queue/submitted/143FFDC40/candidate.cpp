// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A58C0;
struct Object_1415A58C0_1;
struct Object_1415F4E60;
struct Object_1415F4E60_1;
struct Object_143FFDC40;
struct Object_143FFDC40
{
    long long _unk0x00[130];
};

void sub_00000001415A0740(void*);   // 0x00000001415A0740
void sub_00000001415A58C0(Object_1415A58C0*, Object_1415A58C0_1*);   // 0x00000001415A58C0
void* sub_00000001415F4E60(Object_1415F4E60*, Object_1415F4E60_1*);   // 0x00000001415F4E60

// 0x0000000143FFDC40
void* sub_0000000143FFDC40(void* pArg1, void* pArg2)
{
    Object_143FFDC40 tLocal2;
    void* pLocal1 = sub_00000001415F4E60((Object_1415F4E60*)(&tLocal2), (Object_1415F4E60_1*)pArg2);
    sub_00000001415A58C0((Object_1415A58C0*)pLocal1, (Object_1415A58C0_1*)pArg1);
    sub_00000001415A0740(&tLocal2);
    return pArg1;
}
