// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451A9FB0;
struct Object_1451A9FB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

extern char g_0000000149397018[];   // 0x0000000149397018
void* sub_0000000145183B10(void*, void*);   // 0x0000000145183B10
void sub_0000000145184080(void*);   // 0x0000000145184080
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145195360(void*);   // 0x0000000145195360
void sub_00000001451AA040(void*);   // 0x00000001451AA040

// 0x00000001451A9FB0
void sub_00000001451A9FB0(Object_1451A9FB0* pArg1)
{
    pArg1->p00 = g_0000000149397018;
    void* pLocal1 = pArg1->p10;
    sub_0000000145183B10(pLocal1, (void*)"\n        </tr>\n        </table>\n        </body>\n        </html>\n        ");
    sub_0000000145184080(sub_0000000145195360(&pArg1->n18));
    sub_0000000145193430(&pArg1->n18);
    sub_00000001451AA040(pArg1);
}
