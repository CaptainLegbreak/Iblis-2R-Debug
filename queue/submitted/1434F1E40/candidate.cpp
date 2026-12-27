// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434F01A0();   // 0x00000001434F01A0

// 0x00000001434F1E40
void sub_00000001434F1E40(int* data, int bytes, int key)
{
    int* sfilestatic = (int*)sub_00000001434F01A0();
    int adjust = 0xEEEEEEEE;
    int iter = (unsigned int)bytes >> 2;
    while (iter-- != 0)
    {
        adjust += sfilestatic[(unsigned long long)(unsigned int)((key & 0xFF) + 0x400)];
        *data ^= adjust + key;
        adjust = adjust + (*data + (adjust << 5)) + 3;
        ++data;
        key = (unsigned int)key >> 11 | (key << 21 ^ 0xFFE00000) + 0x11111111;
    }
}
