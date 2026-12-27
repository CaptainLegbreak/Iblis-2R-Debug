// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E93B0;
struct Object_1436E93B0_1;
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1436E93B0
{
    unsigned int n00;                   // 0x00
};
struct Object_1436E93B0_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404E3220(int, int);   // 0x00000001404E3220
void* sub_00000001406003A0(void*);   // 0x00000001406003A0
bool sub_0000000140601080(char**);   // 0x0000000140601080
void* sub_00000001406010C0(void*);   // 0x00000001406010C0
void sub_00000001406010E0(void*);   // 0x00000001406010E0
int sub_00000001436EA430(void*, void*, void*, int);   // 0x00000001436EA430
void* sub_00000001436EB000(void*);   // 0x00000001436EB000
bool sub_00000001436EB8E0(void*, unsigned short);   // 0x00000001436EB8E0
int sub_00000001437A3F70(unsigned char, void*, void*);   // 0x00000001437A3F70

// 0x00000001436E93B0
int sub_00000001436E93B0(void* in, void* out, Object_1436E93B0* state, int options)
{
    int result = state->n00 >> 26 & 3 ? 1 : (state->n00 >> 24 & 3 ? 2 : 0);
    if (state->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_00000001436EB000(out);
        void* pLocal3 = sub_00000001406003A0(in);
        result = sub_00000001436EA430(pLocal3, pLocal2, state, options);
        if (result)
        {
            return result;
        }
    }
    while (sub_0000000140601080((char**)in))
    {
        ((Bits32_31_1*)&state->n00)->b = !(state->n00 >> 26 & 3);
        unsigned int savedState = state->n00;
        unsigned short ch;
        result = sub_00000001437A3F70(((Object_1436E93B0_1*)sub_00000001406010C0(in))->n00, &ch, state);
        if (result == 3)
        {
            if (sub_00000001404E3220(options, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_00000001436EB000(out);
            void* pLocal7 = sub_00000001406003A0(in);
            result = sub_00000001436EA430(pLocal7, pLocal6, state, options);
            if (result)
            {
                return result;
            }
        }
        else
        {
            if (result != 1 && !sub_00000001436EB8E0(out, ch))
            {
                state->n00 = savedState;
                return 2;
            }
            if (result != 2)
            {
                sub_00000001406010E0(in);
            }
        }
    }
    return result;
}
