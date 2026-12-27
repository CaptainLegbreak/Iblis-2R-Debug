// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143707940
long long FileTimeToMilliseconds(void* f)
{
    long long out = (unsigned long long)(unsigned int)(*(int*)&f);
    out |= (unsigned long long)(unsigned int)(*(int*)((char*)&f + 4)) << 32;
    return out / 0x2710;
}
