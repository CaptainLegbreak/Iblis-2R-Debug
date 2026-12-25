// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14059A100;
struct Object_14059A100_1;
struct Object_14059A100
{
    char _unk0x00[0x1C54];
    unsigned char n1C54;                // 0x1C54
};
struct Object_14059A100_1
{
    void* _unk0x00[4];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_000000014059B5C0(void*, void*);   // 0x000000014059B5C0

// 0x000000014059A100
void sub_000000014059A100(void* pArg1, void* pArg2)
{
    void* pLocal1 = !pArg2 ? &((Object_14059A100*)GetGlobalInitParams())->n1C54 : pArg2;
    if (!bcIsStrNullOrEmpty((char*)pLocal1))
    {
        Object_14059A100_1 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        if (sub_000000014050A820(&tLocal2) > (void*)0)
        {
            sub_000000014059B5C0(pArg1, &tLocal2);
        }
        sub_00000001403871D0(&tLocal2);
    }
}
