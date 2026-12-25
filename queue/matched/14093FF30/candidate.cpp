// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FF30;
struct Object_14094A210;
struct Object_14093FF30
{
    char _unk0x00[0x24];
};

bool sub_0000000140938B40(void*, void*);   // 0x0000000140938B40
void* sub_0000000140949FB0(void*);   // 0x0000000140949FB0
void* sub_000000014094A210(Object_14094A210**);   // 0x000000014094A210

// 0x000000014093FF30
void* sub_000000014093FF30(void* pArg1, void* pArg2, Object_14093FF30* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938B40(&pArg1, &pArg2); ++pArg3, sub_000000014094A210((Object_14094A210**)(&pArg1)))
    {
        *pArg3 = *(Object_14093FF30*)sub_0000000140949FB0(&pArg1);
    }
    return pArg3;
}
