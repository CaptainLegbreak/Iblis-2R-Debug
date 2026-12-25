// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404941C0;
struct Object_1404941C0
{
};

extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
void sub_0000000140497F30(void*, void*);   // 0x0000000140497F30
void sub_0000000140498010(void*, void*);   // 0x0000000140498010
void* sub_0000000140498330(void*);   // 0x0000000140498330
void* sub_0000000140498350(void*);   // 0x0000000140498350
void* sub_0000000140498370(void*);   // 0x0000000140498370
void* sub_0000000140A2E750();   // 0x0000000140A2E750

struct Temp_1404941C0_3
{
    int m0;
    float m1;
};
struct Temp_1404941C0_8
{
    int m0;
    float m1;
};

// 0x00000001404941C0
void sub_00000001404941C0(float fArg1, float fArg2)
{
    int nLocal1 = g_0000000149D5B98C != 0;
    if (fArg1 == 0.0f && fArg2 > 0.0f)
    {
        void* pLocal2 = sub_0000000140498350(sub_0000000140A2E750());
        sub_0000000140497F30(pLocal2, (void*)&(const Temp_1404941C0_3&)Temp_1404941C0_3{ (int)(nLocal1), (float)(fArg2) });
        return;
    }
    if (fArg2 == 0.0f && fArg1 > 0.0f)
    {
        Object_1404941C0 tLocal6 = {};
        void* pLocal5 = sub_0000000140498370(sub_0000000140A2E750());
        sub_0000000140498010(pLocal5, &tLocal6);
        return;
    }
    if (fArg2 > 0.0f && fArg2 != fArg1)
    {
        void* pLocal7 = sub_0000000140498330(sub_0000000140A2E750());
        sub_0000000140497F30(pLocal7, (void*)&(const Temp_1404941C0_8&)Temp_1404941C0_8{ (int)(nLocal1), (float)(fArg2) });
    }
}
