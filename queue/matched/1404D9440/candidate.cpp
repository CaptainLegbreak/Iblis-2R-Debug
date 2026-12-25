// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D603A8[];   // 0x0000000149D603A8
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
unsigned short sub_00000001404D5E70(unsigned short);   // 0x00000001404D5E70
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_0000000143A41F50();   // 0x0000000143A41F50

// 0x00000001404D9440
void* sub_00000001404D9440(int nArg1, int nArg2)
{
    unsigned short nLocal1 = CmdTblGetCmd(nArg1, nArg2);
    unsigned short nLocal2 = sub_00000001404D5E70(nLocal1);
    if (nLocal1 == 0xFFFF)
        return sub_0000000140F44550(0xEB2);
    else
    {
        if (nLocal2 > 223)
        {
            switch (nLocal2)
            {
            case 259:
                return sub_0000000140F44550(0xEB9);
            case 260:
                return sub_0000000140F44550(0xEBA);
            case 256:
                return sub_0000000140F44550(0xEB6);
            case 257:
                return sub_0000000140F44550(0xEB7);
            case 258:
                return sub_0000000140F44550(0xEB8);
            }
        }
        else
        {
            switch (nLocal2)
            {
            case 1:
                return sub_0000000140F44550(0xEB3);
            case 2:
                return sub_0000000140F44550(0xEB4);
            case 3:
                return sub_0000000140F44550(0xEB5);
            case 4:
                return sub_0000000140F44550(0xEB6);
            case 21:
                return sub_0000000140F44550(0xEBB);
            case 23:
                return sub_0000000140F44550(0xEBC);
            case 24:
                return sub_0000000140F44550(0xEBD);
            case 25:
                return sub_0000000140F44550(0xEBE);
            case 27:
                return sub_0000000140F44550(0xEBF);
            case 28:
                return sub_0000000140F44550(0xEC0);
            case 29:
                return sub_0000000140F44550(0xEC1);
            case 30:
                return sub_0000000140F44550(0xEC2);
            case 31:
                return sub_0000000140F44550(0xEC3);
            case 37:
                return sub_0000000140F44550(0xEC4);
            case 38:
                return sub_0000000140F44550(0xEC5);
            case 39:
                return sub_0000000140F44550(0xEC6);
            case 40:
                return sub_0000000140F44550(0xEC7);
            case 41:
                return sub_0000000140F44550(0xEC8);
            case 43:
                return sub_0000000140F44550(0xEC9);
            case 91:
                return sub_0000000140F44550(0xECA);
            case 92:
                return sub_0000000140F44550(0xECB);
            case 93:
                return sub_0000000140F44550(0xECC);
            case 144:
                return sub_0000000140F44550(0xECD);
            case 8:
                return sub_0000000140F44550(0xECE);
            case 9:
                return sub_0000000140F44550(0xECF);
            case 12:
                return sub_0000000140F44550(0xED0);
            case 13:
                return sub_0000000140F44550(0xED1);
            case 16:
                return sub_0000000140F44550(0xED2);
            case 17:
                return sub_0000000140F44550(0xED3);
            case 18:
                return sub_0000000140F44550(0xED4);
            case 19:
                return sub_0000000140F44550(0xED5);
            case 20:
                return sub_0000000140F44550(0xED6);
            case 32:
                return sub_0000000140F44550(0xED7);
            case 33:
                return sub_0000000140F44550(0xED8);
            case 34:
                return sub_0000000140F44550(0xED9);
            case 35:
                return sub_0000000140F44550(0xEDA);
            case 36:
                return sub_0000000140F44550(0xEDB);
            case 42:
                return sub_0000000140F44550(0xEDC);
            case 44:
                return sub_0000000140F44550(0xEDD);
            case 45:
                return sub_0000000140F44550(0xEDE);
            case 46:
                return sub_0000000140F44550(0xEDF);
            case 47:
                return sub_0000000140F44550(0xEE0);
            case 96:
                return sub_0000000140F44550(0xEE1);
            case 97:
                return sub_0000000140F44550(0xEE2);
            case 98:
                return sub_0000000140F44550(0xEE3);
            case 99:
                return sub_0000000140F44550(0xEE4);
            case 100:
                return sub_0000000140F44550(0xEE5);
            case 101:
                return sub_0000000140F44550(0xEE6);
            case 102:
                return sub_0000000140F44550(0xEE7);
            case 103:
                return sub_0000000140F44550(0xEE8);
            case 104:
                return sub_0000000140F44550(0xEE9);
            case 105:
                return sub_0000000140F44550(0xEEA);
            case 106:
                return sub_0000000140F44550(0xEEB);
            case 107:
                return sub_0000000140F44550(0xEEC);
            case 108:
                return sub_0000000140F44550(0xEED);
            case 109:
                return sub_0000000140F44550(0xEEE);
            case 110:
                return sub_0000000140F44550(0xEEF);
            case 111:
                return sub_0000000140F44550(0xEF0);
            case 112:
                return sub_0000000140F44550(0xEF1);
            case 113:
                return sub_0000000140F44550(0xEF2);
            case 114:
                return sub_0000000140F44550(0xEF3);
            case 115:
                return sub_0000000140F44550(0xEF4);
            case 116:
                return sub_0000000140F44550(0xEF5);
            case 117:
                return sub_0000000140F44550(0xEF6);
            case 118:
                return sub_0000000140F44550(0xEF7);
            case 119:
                return sub_0000000140F44550(0xEF8);
            case 120:
                return sub_0000000140F44550(0xEF9);
            case 121:
                return sub_0000000140F44550(0xEFA);
            case 122:
                return sub_0000000140F44550(0xEFB);
            case 123:
                return sub_0000000140F44550(0xEFC);
            case 124:
                return sub_0000000140F44550(0xEFD);
            case 125:
                return sub_0000000140F44550(0xEFE);
            case 126:
                return sub_0000000140F44550(0xEFF);
            case 127:
                return sub_0000000140F44550(0xF00);
            case 128:
                return sub_0000000140F44550(0xF01);
            case 129:
                return sub_0000000140F44550(0xF02);
            case 130:
                return sub_0000000140F44550(0xF03);
            case 131:
                return sub_0000000140F44550(0xF04);
            case 132:
                return sub_0000000140F44550(0xF05);
            case 133:
                return sub_0000000140F44550(0xF06);
            case 134:
                return sub_0000000140F44550(0xF07);
            case 135:
                return sub_0000000140F44550(0xF08);
            case 145:
                return sub_0000000140F44550(0xF09);
            case 186:
                return sub_0000000140F44550(0xF0A);
            case 187:
                return sub_0000000140F44550(0xF0B);
            case 188:
                return sub_0000000140F44550(0xF0C);
            case 189:
                return sub_0000000140F44550(0xF0D);
            case 190:
                return sub_0000000140F44550(0xF0E);
            case 191:
                return sub_0000000140F44550(0xF0F);
            case 192:
                return sub_0000000140F44550(0xF10);
            case 219:
                return sub_0000000140F44550(0xF11);
            case 220:
                return sub_0000000140F44550(0xF12);
            case 221:
                return sub_0000000140F44550(0xF13);
            case 222:
                return sub_0000000140F44550(0xF14);
            }
        }
        g_0000000149D603A8[0] = (unsigned char)nLocal2;
        unsigned long long nLocal3 = 1;
        if (nLocal3 < 2)
        {
        }
        else
            sub_0000000143A41F50();
        g_0000000149D603A8[nLocal3] = 0;
        return g_0000000149D603A8;
    }
}
