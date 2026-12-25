// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450D6FB0;
struct Object_14508FD00;
struct Object_14508FD00
{
    long long _unk0x00[6];
};

void* sub_00000001450C9040(void*, void*);   // 0x00000001450C9040
void sub_00000001450CE830(void*);   // 0x00000001450CE830
void* sub_00000001450D6FB0(Object_1450D6FB0*, Object_1450D6FB0*);   // 0x00000001450D6FB0

// 0x000000014508FD00
void sub_000000014508FD00(void* pArg1, void* pArg2)
{
    Object_14508FD00 tLocal1;
    sub_00000001450C9040(&tLocal1, pArg1);
    sub_00000001450D6FB0((Object_1450D6FB0*)pArg2, (Object_1450D6FB0*)(&tLocal1));
    sub_00000001450CE830(&tLocal1);
}
