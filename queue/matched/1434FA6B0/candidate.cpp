// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001434FA420(void*, void*);   // 0x00000001434FA420
void* sub_00000001434FA4E0(void*, void*);   // 0x00000001434FA4E0
bool sub_00000001434FBE70(void*, void*, int);   // 0x00000001434FBE70

// 0x00000001434FA6B0
void* sub_00000001434FA6B0(void** first, void** last, int* value, unsigned char comp)
{
    while (first != last)
    {
        void** mid = first;
        sub_00000001434FA420(&mid, (void*)((long long)sub_00000001434FA4E0(first, last) / 2));
        if (sub_00000001434FBE70(&comp, *mid, *value))
        {
            first = mid;
            ++first;
        }
        else
            last = mid;
    }
    return first;
}
