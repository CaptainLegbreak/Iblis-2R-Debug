// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E2F30;
struct Object_1437A40B0;
struct Object_1437A40B0_1;
struct Object_1436E9EB0;
struct Object_1436E9EB0_1;
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1436E9EB0
{
    unsigned int n00;                   // 0x00
};
struct Object_1436E9EB0_1
{
    unsigned int n00;                   // 0x00
};

void* sub_00000001404E0CA0(void*);   // 0x00000001404E0CA0
bool sub_00000001404E2F30(Object_1404E2F30*);   // 0x00000001404E2F30
void* sub_00000001404E30C0(void*);   // 0x00000001404E30C0
void sub_00000001404E3180(void*);   // 0x00000001404E3180
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001436EAAF0(void*, void*, void*, int);   // 0x00000001436EAAF0
void* sub_00000001436EAFF0(void*);   // 0x00000001436EAFF0
bool sub_00000001436EB870(void*, unsigned short);   // 0x00000001436EB870
int sub_00000001437A40B0(unsigned int, Object_1437A40B0_1*, Object_1437A40B0*);   // 0x00000001437A40B0

// 0x00000001436E9EB0
int sub_00000001436E9EB0(void* in, void* out, Object_1436E9EB0* state, int options)
{
    int result = state->n00 >> 26 & 3 ? 1 : (state->n00 >> 24 & 3 ? 2 : 0);
    if (state->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_00000001436EAFF0(out);
        void* pLocal3 = sub_00000001404E0CA0(in);
        result = sub_00000001436EAAF0(pLocal3, pLocal2, state, options);
        if (result)
        {
            return result;
        }
    }
    while (sub_00000001404E2F30((Object_1404E2F30*)in))
    {
        ((Bits32_31_1*)&state->n00)->b = !(state->n00 >> 26 & 3);
        unsigned int savedState = state->n00;
        unsigned short ch;
        result = sub_00000001437A40B0(((Object_1436E9EB0_1*)sub_00000001404E30C0(in))->n00, (Object_1437A40B0_1*)(&ch), (Object_1437A40B0*)state);
        if (result == 3)
        {
            if (sub_00000001404E3220(options, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_00000001436EAFF0(out);
            void* pLocal7 = sub_00000001404E0CA0(in);
            result = sub_00000001436EAAF0(pLocal7, pLocal6, state, options);
            if (result)
            {
                return result;
            }
        }
        else
        {
            if (result != 1 && !sub_00000001436EB870(out, ch))
            {
                state->n00 = savedState;
                return 2;
            }
            if (result != 2)
            {
                sub_00000001404E3180(in);
            }
        }
    }
    return result;
}
