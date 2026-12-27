// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351D580;
struct Object_14351D580
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
    int an10[1];                            // 0x10
};

// 0x000000014351D580
void sub_000000014351D580(Object_14351D580* context)
{
    context->an10[1] = 0;
    context->an10[0] = 0;
    context->an00[0] = 0x67452301;
    context->an00[1] = 0xEFCDAB89;
    context->an00[2] = 0x98BADCFE;
    context->an00[3] = 0x10325476;
}
