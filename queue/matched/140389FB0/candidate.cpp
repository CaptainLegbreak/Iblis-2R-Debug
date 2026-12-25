// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E7DB0;
struct Object_140389FB0;
struct Object_140389FB0
{
    int n00;                            // 0x00
};

extern char g_0000000149947B00[];   // 0x0000000149947B00
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void sub_0000000140348340(int);   // 0x0000000140348340
void sub_0000000140348360(int);   // 0x0000000140348360
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_000000014036AF80();   // 0x000000014036AF80
void sub_000000014036CC60();   // 0x000000014036CC60
void* sub_0000000140387D50(void*, void*);   // 0x0000000140387D50
void* sub_00000001403E76A0(int*, void*);   // 0x00000001403E76A0
void sub_00000001403E7DB0(Object_1403E7DB0*, int);   // 0x00000001403E7DB0
void sub_000000014048D7C0();   // 0x000000014048D7C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051D8E0(void*);   // 0x000000014051D8E0
void sub_000000014051E2E0(void*);   // 0x000000014051E2E0
void sub_0000000140535F00();   // 0x0000000140535F00
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_0000000143701630();   // 0x0000000143701630

// 0x0000000140389FB0
void* sub_0000000140389FB0(Object_140389FB0* pArg1, void* pArg2, void* pArg3)
{
    DebugTrace("game close start %u\n", sub_0000000143701630());
    sub_000000014036CC60();
    sub_0000000140387D50(g_0000000149D2C138, 0);
    DebugTrace("game close end %u\n", sub_0000000143701630());
    sub_000000014048D7C0();
    sub_0000000140535F00();
    sub_000000014051D8E0(sub_000000014051D4C0());
    sub_0000000140348360(3);
    sub_00000001403E7DB0((Object_1403E7DB0*)g_0000000149947B00, 7);
    sub_000000014036AF80();
    sub_000000014051E2E0(sub_000000014051D4C0());
    int nLocal1 = sub_0000000143701630() - pArg1->n00;
    int nLocal2 = sub_0000000143701630();
    DebugTrace("[D2CLIENT]  Finish closing at %u.  Elapsed: %u\n", nLocal2, nLocal1);
    sub_0000000140348340(5);
    sub_00000001403E76A0((int*)pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
