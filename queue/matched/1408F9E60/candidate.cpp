// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1408F9E60;
struct Object_1408F9E60
{
    void* _unk0x00[2];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
extern "C" unsigned long long strlen(const char*);

// 0x00000001408F9E60
void* sub_00000001408F9E60(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (pArg1 && pArg2)
    {
        Object_1408F9E60 tLocal2;
        void* pLocal1 = &tLocal2;
        void* pLocal3 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal1, pArg1));
        return bcStrNCopy(pArg2, nArg3, pLocal3, (void*)strlen((const char*)pLocal3));
    }
}
