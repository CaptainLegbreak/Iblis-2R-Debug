// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404007A0;
struct Object_1404007A0_1;
struct Object_143D31AE0;
struct Object_143D31AE0
{
    long long _unk0x00[36];
};

void sub_00000001403FCA90(void*);   // 0x00000001403FCA90
void sub_00000001404007A0(Object_1404007A0*, Object_1404007A0_1*);   // 0x00000001404007A0
void* sub_0000000143D3A480(void*);   // 0x0000000143D3A480
void* sub_0000000143D3E450(void*, void*);   // 0x0000000143D3E450

// 0x0000000143D31AE0
void* sub_0000000143D31AE0(void* pArg1, void* pArg2)
{
    Object_143D31AE0 tLocal2;
    void* pLocal1 = sub_0000000143D3E450(&tLocal2, sub_0000000143D3A480(pArg2));
    sub_00000001404007A0((Object_1404007A0*)pLocal1, (Object_1404007A0_1*)pArg1);
    sub_00000001403FCA90(&tLocal2);
    return pArg1;
}
