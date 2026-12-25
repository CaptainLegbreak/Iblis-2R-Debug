// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1408FA0D0;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_1408FA0D0
{
    long long _unk0x00[12];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
void sub_00000001408F6F40(void**, void*);   // 0x00000001408F6F40
bool sub_00000001408FA220(void*, void*, void*);   // 0x00000001408FA220
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001408FA0D0
void sub_00000001408FA0D0(void* pArg1, void* pArg2)
{
    Object_1408FA0D0 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal1), Object_1403558F0(c_str(pArg2))))
    {
        if (sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
        {
            void* pLocal2;
            sub_00000001403FF9C0(&tLocal1, &pLocal2);
            if (sub_00000001408FA220(pArg1, &pLocal2, pArg1))
            {
                void* pLocal3 = sub_00000001408F6DE0();
                sub_00000001408F6F40((void**)pLocal3, pArg1);
            }
            sub_00000001403FC450(&pLocal2);
        }
    }
    else
    {
        LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 49, "Could not load Command file: %s", c_str(pArg2));
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
