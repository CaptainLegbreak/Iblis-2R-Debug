// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_000000014345AC60(double);   // 0x000000014345AC60
// iblis: differs its result is read at the size this caller uses

// 0x000000014345ACB0
bool sub_000000014345ACB0(double dArg1)
{
    return dArg1 > 0.0 && sub_000000014345AC60(dArg1) ? true : false;
}
