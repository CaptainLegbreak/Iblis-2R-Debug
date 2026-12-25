// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14300C700;
struct Object_14300C700_1;

void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_000000014300C700(Object_14300C700_1*, Object_14300C700*, int);   // 0x000000014300C700
void* sub_00000001430174C0(void*, int);   // 0x00000001430174C0

// 0x000000014300ED90
void sub_000000014300ED90(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001430174C0(pArg1, nArg2);
    void* pLocal2 = sub_00000001413AD730(sub_0000000142EC2920());
    sub_000000014300C700((Object_14300C700_1*)pLocal2, (Object_14300C700*)pLocal1, nArg2);
}
