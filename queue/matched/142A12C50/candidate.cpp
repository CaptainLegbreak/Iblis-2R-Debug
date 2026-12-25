// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A11F10;
struct Object_142A12C50;
struct Object_142A12C50
{
    long long _unk0x00[2];
};

void* sub_0000000142A115F0(void*, void*, void*);   // 0x0000000142A115F0
bool sub_0000000142A11A30(void*, void*);   // 0x0000000142A11A30
bool sub_0000000142A11F10(Object_142A11F10*, void*);   // 0x0000000142A11F10
void* Static_142A13B40(void*);   // 0x0000000142A13B40
extern "C" void _Thrd_sleep(const void*);

// 0x0000000142A12C50
void sub_0000000142A12C50(void* pArg1)
{
    for (;;)
    {
        void* pLocal1;
        Static_142A13B40(&pLocal1);
        if (sub_0000000142A11A30(pArg1, &pLocal1))
        {
            break;
        }
        void* pLocal3;
        Object_142A12C50 tLocal2;
        sub_0000000142A11F10((Object_142A11F10*)(&tLocal2), sub_0000000142A115F0(&pLocal3, pArg1, &pLocal1));
        _Thrd_sleep(&tLocal2);
    }
}
