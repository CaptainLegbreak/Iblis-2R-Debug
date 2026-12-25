// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140550D90;
struct Object_140550D90_1;
struct Object_140550D90
{
    char _unk0x00[8];
};
struct Object_140550D90_1
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
bool sub_0000000140552540(int);   // 0x0000000140552540
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960

// 0x0000000140550D90
void* sub_0000000140550D90(unsigned char nArg1)
{
    void* pLocal1 = 0;
    Object_140550D90 tLocal2;
    sub_0000000140550C10(&tLocal2);
    if (sub_0000000140561840(&tLocal2))
    {
        if (!nArg1 || !sub_0000000140552540(((Object_140550D90_1*)sub_0000000140562960(&tLocal2))->n00))
        {
            pLocal1 = UnitGetFromId(((Object_140550D90_1*)sub_0000000140562960(&tLocal2))->n00, 0);
        }
    }
    else
    {
        pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    }
    void* pLocal3 = pLocal1;
    sub_000000014055D6A0(&tLocal2);
    return pLocal3;
}
