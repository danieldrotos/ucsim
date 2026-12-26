#include "pmon.h"

const char * p12cpu_version= "2.2.25";

t_mem pmon[]= {
0x00000000, 0x01f2f041, /* 01f2f041 //C 00000    21 jmp	cold_start */
0x0000f000, 0x01f2f02a, /* 01f2f02a //C 0f000    26 _f000:	jmp	callin */
0x0000f001, 0x01f2f01b, /* 01f2f01b //C 0f001    27 _f001:	jmp	enter_by_uart */
0x0000f002, 0x01f2f6a4, /* 01f2f6a4 //C 0f002    28 _f002:	jmp	getchar */
0x0000f003, 0x01f2f832, /* 01f2f832 //C 0f003    29 _f003:	jmp	version */
0x0000f004, 0x01f2f41c, /* 01f2f41c //C 0f004    30 _f004:	jmp	mon_itobcd */
0x0000f005, 0x01f2f041, /* 01f2f041 //C 0f005    31 _f005:	jmp	cold_start */
0x0000f006, 0x01f2f48e, /* 01f2f48e //C 0f006    32 _f006:	jmp	strchr */
0x0000f007, 0x01f2f500, /* 01f2f500 //C 0f007    33 _f007:	jmp	streq */
0x0000f008, 0x01f2f699, /* 01f2f699 //C 0f008    34 _f008:	jmp	check_uart */
0x0000f009, 0x01f2f533, /* 01f2f533 //C 0f009    35 _f009:	jmp	hexchar2value */
0x0000f00a, 0x01f2f562, /* 01f2f562 //C 0f00a    36 _f00a:	jmp	value2hexchar */
0x0000f00b, 0x01f2f566, /* 01f2f566 //C 0f00b    37 _f00b:	jmp	htoi */
0x0000f00c, 0x01f2f512, /* 01f2f512 //C 0f00c    38 _f00c:	jmp	strieq */
0x0000f00d, 0x01f2f6a1, /* 01f2f6a1 //C 0f00d    39 _f00d:	jmp	read */
0x0000f00e, 0x01f2f6a8, /* 01f2f6a8 //C 0f00e    40 _f00e:	jmp	putchar */
0x0000f00f, 0x01f2f6b3, /* 01f2f6b3 //C 0f00f    41 _f00f:	jmp	prints */
0x0000f010, 0x01f2f6ea, /* 01f2f6ea //C 0f010    42 _f010:	jmp	printsnl */
0x0000f011, 0x01f2f6f1, /* 01f2f6f1 //C 0f011    43 _f011:	jmp	print_vhex */
0x0000f012, 0x01f2f6d2, /* 01f2f6d2 //C 0f012    44 _f012:	jmp	pes */
0x0000f013, 0x01f2f717, /* 01f2f717 //C 0f013    45 _f013:	jmp	printd */
0x0000f014, 0x01f2f736, /* 01f2f736 //C 0f014    46 _f014:	jmp	printf */
0x0000f015, 0x01f2f829, /* 01f2f829 //C 0f015    47 _f015:	jmp	pesf */
0x0000f016, 0x01f2f433, /* 01f2f433 //C 0f016    48 _f016:	jmp	ascii2seg */
0x0000f017, 0x01f2f440, /* 01f2f440 //C 0f017    49 _f017:	jmp	strunpack */
0x0000f018, 0x01f2f45f, /* 01f2f45f //C 0f018    50 _f018:	jmp	strpack */
0x0000f019, 0x01f2f51a, /* 01f2f51a //C 0f019    51 _f019:	jmp	strlen */
0x0000f01a, 0x01f2f508, /* 01f2f508 //C 0f01a    52 _f01a:	jmp	estreq */
0x0000f01b, 0x0d0d0000, /* 0d0d0000 //C 0f01b    56 push	r0 */
0x0000f01c, 0x020e0000, /* 020e0000 //C 0f01c    57 getf	r0 */
0x0000f01d, 0x0d0d0000, /* 0d0d0000 //C 0f01d    58 push	r0 */
0x0000f01e, 0x0700ff42, /* 0700ff42 //C 0f01e    59 ld	r0,UART_RSTAT */
0x0000f01f, 0x010c0001, /* 010c0001 //C 0f01f    60 test	r0,1 */
0x0000f020, 0x21f2f025, /* 21f2f025 //C 0f020    61 jnz	ebu_callin */
0x0000f021, 0x0f0d0000, /* 0f0d0000 //C 0f021    63 pop	r0 */
0x0000f022, 0x020f0000, /* 020f0000 //C 0f022    64 setf	r0 */
0x0000f023, 0x0f0d0000, /* 0f0d0000 //C 0f023    65 pop	r0 */
0x0000f024, 0x00f00e00, /* 00f00e00 //C 0f024    66 ret */
0x0000f025, 0x0700ff40, /* 0700ff40 //C 0f025    68 ld	r0,UART_DR */
0x0000f026, 0x0f0d0000, /* 0f0d0000 //C 0f026    69 pop	r0 */
0x0000f027, 0x020f0000, /* 020f0000 //C 0f027    70 setf	r0 */
0x0000f028, 0x0f0d0000, /* 0f0d0000 //C 0f028    71 pop	r0 */
0x0000f029, 0x01f2f02a, /* 01f2f02a //C 0f029    72 jmp	callin */
0x0000f02a, 0x0600f8a3, /* 0600f8a3 //C 0f02a    75 st	r0,reg0 */
0x0000f02b, 0x0610f8a4, /* 0610f8a4 //C 0f02b    76 st	r1,reg1 */
0x0000f02c, 0x0620f8a5, /* 0620f8a5 //C 0f02c    77 st	r2,reg2 */
0x0000f02d, 0x0630f8a6, /* 0630f8a6 //C 0f02d    78 st	r3,reg3 */
0x0000f02e, 0x0640f8a7, /* 0640f8a7 //C 0f02e    79 st	r4,reg4 */
0x0000f02f, 0x0650f8a8, /* 0650f8a8 //C 0f02f    80 st	r5,reg5 */
0x0000f030, 0x0660f8a9, /* 0660f8a9 //C 0f030    81 st	r6,reg6 */
0x0000f031, 0x0670f8aa, /* 0670f8aa //C 0f031    82 st	r7,reg7 */
0x0000f032, 0x0680f8ab, /* 0680f8ab //C 0f032    83 st	r8,reg8 */
0x0000f033, 0x0690f8ac, /* 0690f8ac //C 0f033    84 st	r9,reg9 */
0x0000f034, 0x06a0f8ad, /* 06a0f8ad //C 0f034    85 st	r10,reg10 */
0x0000f035, 0x06b0f8ae, /* 06b0f8ae //C 0f035    86 st	r11,reg11 */
0x0000f036, 0x06c0f8af, /* 06c0f8af //C 0f036    87 st	r12,reg12 */
0x0000f037, 0x06d0f8b0, /* 06d0f8b0 //C 0f037    88 st	r13,reg13 */
0x0000f038, 0x06e0f8b1, /* 06e0f8b1 //C 0f038    89 st	r14,reg14 */
0x0000f039, 0x06e0f8b2, /* 06e0f8b2 //C 0f039    90 st	r14,reg15 */
0x0000f03a, 0x020e0000, /* 020e0000 //C 0f03a    91 getf	r0 */
0x0000f03b, 0x0600f8b3, /* 0600f8b3 //C 0f03b    92 st	r0,regf */
0x0000f03c, 0x01020001, /* 01020001 //C 0f03c    93 mvzl	r0,1 */
0x0000f03d, 0x0600f8a0, /* 0600f8a0 //C 0f03d    94 st	r0,called */
0x0000f03e, 0x01f2f057, /* 01f2f057 //C 0f03e    95 jmp	common_start */
0x0000f03f, 0x01f2f057, /* 01f2f057 //C 0f03f    97 jmp	common_start */
0x0000f040, 0x01f2f041, /* 01f2f041 //C 0f040    99 jmp	cold_start */
0x0000f041, 0x01020000, /* 01020000 //C 0f041   101 mvzl	r0,0 */
0x0000f042, 0x0600f8a0, /* 0600f8a0 //C 0f042   102 st	r0,called */
0x0000f043, 0x0102f040, /* 0102f040 //C 0f043   103 mvzl	r0,def_zero	; restore jmp to monitor at zero */
0x0000f044, 0x0e000000, /* 0e000000 //C 0f044   104 ld	r0,r0 */
0x0000f045, 0x06000000, /* 06000000 //C 0f045   105 st	r0,0 */
0x0000f046, 0x01020000, /* 01020000 //C 0f046   106 mvzl	r0,0		; def values of some regs */
0x0000f047, 0x0600f8b3, /* 0600f8b3 //C 0f047   107 st	r0,regf		; FALGS= 0 */
0x0000f048, 0x0102f7ff, /* 0102f7ff //C 0f048   108 mvzl	r0,0xf7ff	; R13= 0xf7ff */
0x0000f049, 0x0600f8b0, /* 0600f8b0 //C 0f049   109 st	r0,reg13 */
0x0000f04a, 0x0102005f, /* 0102005f //C 0f04a   110 mvzl	r0,'_'		; detect simif */
0x0000f04b, 0x0600ffff, /* 0600ffff //C 0f04b   111 st	r0,SIMIF */
0x0000f04c, 0x0700ffff, /* 0700ffff //C 0f04c   112 ld	r0,SIMIF */
0x0000f04d, 0x01080021, /* 01080021 //C 0f04d   113 cmp	r0,'!'		; if running on uCsim */
0x0000f04e, 0x07000001, /* 07000001 //C 0f04e   114 ld	r0,1		; check content of address 1 */
0x0000f04f, 0x010f0000, /* 010f0000 //C 0f04f   115 and	r0,0 */
0x0000f050, 0x0710f056, /* 0710f056 //C 0f050   116 ld	r1,code_sp_set */
0x0000f051, 0x00080100, /* 00080100 //C 0f051   117 cmp	r0,r1 */
0x0000f052, 0x11020001, /* 11020001 //C 0f052   118 EQ mvzl	r0,1 */
0x0000f053, 0x21020000, /* 21020000 //C 0f053   119 NE mvzl	r0,0 */
0x0000f054, 0x0600f8a1, /* 0600f8a1 //C 0f054   120 st	r0,auto_start */
0x0000f055, 0x01f2f057, /* 01f2f057 //C 0f055   121 jmp	common_start */
0x0000f056, 0x01d20000, /* 01d20000 //C 0f056   123 mvzl	sp,0 */
0x0000f057, 0x01d2fb78, /* 01d2fb78 //C 0f057   126 mvzl	sp,stack_end */
0x0000f058, 0x01020001, /* 01020001 //C 0f058   127 mvzl	r0,1 */
0x0000f059, 0x0600f89f, /* 0600f89f //C 0f059   128 st	r0,echo */
0x0000f05a, 0x01020000, /* 01020000 //C 0f05a   129 mvzl	r0,0 */
0x0000f05b, 0x020f0000, /* 020f0000 //C 0f05b   130 setf	r0 */
0x0000f05c, 0x0710ff41, /* 0710ff41 //C 0f05c   135 ld	r1,UART_CTRL	; check if transmit is enabled */
0x0000f05d, 0x011c0002, /* 011c0002 //C 0f05d   136 test	r1,2 */
0x0000f05e, 0x11f2f062, /* 11f2f062 //C 0f05e   137 jz	tr_is_off */
0x0000f05f, 0x0710ff43, /* 0710ff43 //C 0f05f   139 ld	r1,UART_TSTAT	; if transmit is ongoing */
0x0000f060, 0x011c0001, /* 011c0001 //C 0f060   140 test	r1,1		; wait it to finish */
0x0000f061, 0x11f2f05f, /* 11f2f05f //C 0f061   141 jz	wait_uart_tr */
0x0000f062, 0x01120003, /* 01120003 //C 0f062   143 mvzl	r1,3		; turn on rx and tx */
0x0000f063, 0x0610ff41, /* 0610ff41 //C 0f063   144 st	r1,UART_CTRL */
0x0000f064, 0xf400f6d2, /* f400f6d2 //C 0f064   147 ces	pes */
0x0000f065, 0x0000001b, /* 0000001b //C 0f065   148 db	27 */
0x0000f066, 0x0000005b, /* 0000005b //C 0f066   148 db	91 */
0x0000f067, 0x0000003f, /* 0000003f //C 0f067   148 db	63 */
0x0000f068, 0x00000032, /* 00000032 //C 0f068   148 db	50 */
0x0000f069, 0x00000035, /* 00000035 //C 0f069   148 db	53 */
0x0000f06a, 0x00000068, /* 00000068 //C 0f06a   148 db	104 */
0x0000f06b, 0x00000000, /* 00000000 //C 0f06b   148 db */
0x0000f06c, 0xf400f6d2, /* f400f6d2 //C 0f06c   149 ces	pes */
0x0000f06d, 0x0000001b, /* 0000001b //C 0f06d   150 db	27 */
0x0000f06e, 0x0000005b, /* 0000005b //C 0f06e   150 db	91 */
0x0000f06f, 0x00000034, /* 00000034 //C 0f06f   150 db	52 */
0x0000f070, 0x00000030, /* 00000030 //C 0f070   150 db	48 */
0x0000f071, 0x0000003b, /* 0000003b //C 0f071   150 db	59 */
0x0000f072, 0x00000033, /* 00000033 //C 0f072   150 db	51 */
0x0000f073, 0x00000037, /* 00000037 //C 0f073   150 db	55 */
0x0000f074, 0x0000006d, /* 0000006d //C 0f074   150 db	109 */
0x0000f075, 0x00000000, /* 00000000 //C 0f075   150 db */
0x0000f076, 0x0102000a, /* 0102000a //C 0f076   151 mvzl	r0,LF */
0x0000f077, 0x0400f6a8, /* 0400f6a8 //C 0f077   152 call	putchar */
0x0000f078, 0x0102005f, /* 0102005f //C 0f078   154 mvzl	r0,'_' */
0x0000f079, 0x0600ffff, /* 0600ffff //C 0f079   155 st	r0,SIMIF */
0x0000f07a, 0x0700ffff, /* 0700ffff //C 0f07a   156 ld	r0,SIMIF */
0x0000f07b, 0x01080076, /* 01080076 //C 0f07b   157 cmp	r0,'v' */
0x0000f07c, 0x11f2f083, /* 11f2f083 //C 0f07c   158 jz	skip_welcome */
0x0000f07d, 0x06020100, /* 06020100 //C 0f07d   160 rds	r0,sver */
0x0000f07e, 0x0611c002, /* 0611c002 //C 0f07e   161 getbz	r1,r0,2 */
0x0000f07f, 0x0621c001, /* 0621c001 //C 0f07f   162 getbz	r2,r0,1 */
0x0000f080, 0x0631c000, /* 0631c000 //C 0f080   163 getbz	r3,r0,0 */
0x0000f081, 0x0102f8b4, /* 0102f8b4 //C 0f081   164 mvzl	r0,msg_start */
0x0000f082, 0x0400f736, /* 0400f736 //C 0f082   165 call	printf */
0x0000f083, 0x0700f8a1, /* 0700f8a1 //C 0f083   168 ld	r0,auto_start */
0x0000f084, 0x020b0000, /* 020b0000 //C 0f084   169 sz	r0 */
0x0000f085, 0x11f2f089, /* 11f2f089 //C 0f085   170 z jmp	no_auto_start */
0x0000f086, 0x01020000, /* 01020000 //C 0f086   171 mvzl	r0,0 */
0x0000f087, 0x0600f8a1, /* 0600f8a1 //C 0f087   172 st	r0,auto_start */
0x0000f088, 0x01f20001, /* 01f20001 //C 0f088   173 jmp	1 */
0x0000f089, 0x0700f8a0, /* 0700f8a0 //C 0f089   176 ld	r0,called */
0x0000f08a, 0x020b0000, /* 020b0000 //C 0f08a   177 sz	r0 */
0x0000f08b, 0x11f2f095, /* 11f2f095 //C 0f08b   178 jz	no_called_from */
0x0000f08c, 0x0102000a, /* 0102000a //C 0f08c   179 mvzl	r0,LF */
0x0000f08d, 0x0400f6a8, /* 0400f6a8 //C 0f08d   180 call	putchar */
0x0000f08e, 0x0102f8cd, /* 0102f8cd //C 0f08e   181 mvzl	r0,msg_stopat */
0x0000f08f, 0x0400f6b3, /* 0400f6b3 //C 0f08f   182 call	prints */
0x0000f090, 0x0700f8b1, /* 0700f8b1 //C 0f090   183 ld	r0,reg14 */
0x0000f091, 0x01120004, /* 01120004 //C 0f091   184 mvzl	r1,4 */
0x0000f092, 0x0400f6f1, /* 0400f6f1 //C 0f092   185 call	print_vhex */
0x0000f093, 0x0102000a, /* 0102000a //C 0f093   186 mvzl	r0,LF */
0x0000f094, 0x0400f6a8, /* 0400f6a8 //C 0f094   187 call	putchar */
0x0000f095, 0x0400f097, /* 0400f097 //C 0f095   191 call	setup_line */
0x0000f096, 0x01f2f0a0, /* 01f2f0a0 //C 0f096   195 jmp	main */
0x0000f097, 0x0ded0000, /* 0ded0000 //C 0f097   201 push	lr */
0x0000f098, 0x01120000, /* 01120000 //C 0f098   202 mvzl	r1,0		; lptr= 0 */
0x0000f099, 0x0610f898, /* 0610f898 //C 0f099   203 st	r1,line_ptr */
0x0000f09a, 0x0610f834, /* 0610f834 //C 0f09a   204 st	r1,line		; line[0]= 0 */
0x0000f09b, 0x01120000, /* 01120000 //C 0f09b   205 mvzl	r1,0		; at_eol= 0 */
0x0000f09c, 0x0610f899, /* 0610f899 //C 0f09c   206 st	r1,at_eol */
0x0000f09d, 0x0102f8db, /* 0102f8db //C 0f09d   208 mvzl	r0,prompt */
0x0000f09e, 0x0400f6b3, /* 0400f6b3 //C 0f09e   209 call	prints */
0x0000f09f, 0x0ffd0000, /* 0ffd0000 //C 0f09f   210 pop	pc */
0x0000f0a0, 0x0400f699, /* 0400f699 //C 0f0a0   217 call	check_uart */
0x0000f0a1, 0x41f2f0a7, /* 41f2f0a7 //C 0f0a1   218 C0 jmp	no_input */
0x0000f0a2, 0x0400f6a1, /* 0400f6a1 //C 0f0a2   220 call	read */
0x0000f0a3, 0x0400f0a8, /* 0400f0a8 //C 0f0a3   221 call	proc_input */
0x0000f0a4, 0x41f2f0a7, /* 41f2f0a7 //C 0f0a4   222 C0 jmp	no_line */
0x0000f0a5, 0x0400f0d9, /* 0400f0d9 //C 0f0a5   225 call	proc_line */
0x0000f0a6, 0x0400f097, /* 0400f097 //C 0f0a6   226 call	setup_line */
0x0000f0a7, 0x01f2f0a0, /* 01f2f0a0 //C 0f0a7   229 jmp	main */
0x0000f0a8, 0x0ded0000, /* 0ded0000 //C 0f0a8   235 push	lr */
0x0000f0a9, 0x0108000a, /* 0108000a //C 0f0a9   236 cmp	r0,LF */
0x0000f0aa, 0x11f2f0d3, /* 11f2f0d3 //C 0f0aa   237 EQ jmp	got_eol */
0x0000f0ab, 0x0108000d, /* 0108000d //C 0f0ab   238 cmp	r0,CR */
0x0000f0ac, 0x11f2f0d3, /* 11f2f0d3 //C 0f0ac   239 EQ jmp	got_eol */
0x0000f0ad, 0x01080008, /* 01080008 //C 0f0ad   240 cmp	r0,8 */
0x0000f0ae, 0x11f2f0b2, /* 11f2f0b2 //C 0f0ae   241 jz	got_BS */
0x0000f0af, 0x0108007f, /* 0108007f //C 0f0af   242 cmp	r0,127 */
0x0000f0b0, 0x11f2f0b2, /* 11f2f0b2 //C 0f0b0   243 jz	got_DEL */
0x0000f0b1, 0x01f2f0be, /* 01f2f0be //C 0f0b1   244 jmp	got_char */
0x0000f0b2, 0x0700f898, /* 0700f898 //C 0f0b2   247 ld	r0,line_ptr */
0x0000f0b3, 0x020b0000, /* 020b0000 //C 0f0b3   248 sz	r0 */
0x0000f0b4, 0x11f2f0bc, /* 11f2f0bc //C 0f0b4   249 jz	got_done */
0x0000f0b5, 0x01060001, /* 01060001 //C 0f0b5   250 sub	r0,1 */
0x0000f0b6, 0x0600f898, /* 0600f898 //C 0f0b6   251 st	r0,line_ptr */
0x0000f0b7, 0x0112f834, /* 0112f834 //C 0f0b7   252 mvzl	r1,line */
0x0000f0b8, 0x01220000, /* 01220000 //C 0f0b8   253 mvzl	r2,0 */
0x0000f0b9, 0x08210000, /* 08210000 //C 0f0b9   254 st	r2,r1,r0 */
0x0000f0ba, 0x0102f8d7, /* 0102f8d7 //C 0f0ba   255 mvzl	r0,msg_BS */
0x0000f0bb, 0x0400f6b3, /* 0400f6b3 //C 0f0bb   256 call	prints */
0x0000f0bc, 0x020d0000, /* 020d0000 //C 0f0bc   258 clc */
0x0000f0bd, 0x01f2f0d8, /* 01f2f0d8 //C 0f0bd   259 jmp	proc_input_ret */
0x0000f0be, 0x0108001f, /* 0108001f //C 0f0be   261 cmp	r0,31		; refuse control chars */
0x0000f0bf, 0xa1f2f0d8, /* a1f2f0d8 //C 0f0bf   262 LS jmp	proc_input_ret */
0x0000f0c0, 0x0108007e, /* 0108007e //C 0f0c0   263 cmp	r0,126		; refuse graph chars */
0x0000f0c1, 0x91f2f0d8, /* 91f2f0d8 //C 0f0c1   264 HI jmp	proc_input_ret */
0x0000f0c2, 0x01220000, /* 01220000 //C 0f0c2   265 mvzl	r2,0		; at_aol= 0 */
0x0000f0c3, 0x0620f899, /* 0620f899 //C 0f0c3   266 st	r2,at_eol */
0x0000f0c4, 0x0112f898, /* 0112f898 //C 0f0c4   267 mvzl	r1,line_ptr	; line[line_ptr]= char */
0x0000f0c5, 0x0e310000, /* 0e310000 //C 0f0c5   268 ld	r3,r1 */
0x0000f0c6, 0x0122f834, /* 0122f834 //C 0f0c6   269 mvzl	r2,line */
0x0000f0c7, 0x08020300, /* 08020300 //C 0f0c7   270 st	r0,r2,r3 */
0x0000f0c8, 0x013a0001, /* 013a0001 //C 0f0c8   272 plus	r3,1		; line_ptr++ */
0x0000f0c9, 0x0c310000, /* 0c310000 //C 0f0c9   273 st	r3,r1 */
0x0000f0ca, 0x01420000, /* 01420000 //C 0f0ca   274 mvzl	r4,0 */
0x0000f0cb, 0x09438200, /* 09438200 //C 0f0cb   275 st	r4,r3+,r2	; line[line_ptr]= 0 */
0x0000f0cc, 0x08430200, /* 08430200 //C 0f0cc   276 st	r4,r3,r2	; double 0 at end, needed by tokenizer */
0x0000f0cd, 0x0142f89f, /* 0142f89f //C 0f0cd   277 mvzl	r4,echo		; check if echo is turned on */
0x0000f0ce, 0x0e440000, /* 0e440000 //C 0f0ce   278 ld	r4,r4 */
0x0000f0cf, 0x024b0000, /* 024b0000 //C 0f0cf   279 sz	r4 */
0x0000f0d0, 0x2400f6a8, /* 2400f6a8 //C 0f0d0   280 NZ call	putchar		; echo */
0x0000f0d1, 0x020d0000, /* 020d0000 //C 0f0d1   281 clc */
0x0000f0d2, 0x01f2f0d8, /* 01f2f0d8 //C 0f0d2   282 jmp	proc_input_ret */
0x0000f0d3, 0x0112f899, /* 0112f899 //C 0f0d3   284 mvzl	r1,at_eol */
0x0000f0d4, 0x0e110000, /* 0e110000 //C 0f0d4   285 ld	r1,r1 */
0x0000f0d5, 0x021b0000, /* 021b0000 //C 0f0d5   286 sz	r1		; Z=0 at eol -> skip, not ready */
0x0000f0d6, 0x220d0000, /* 220d0000 //C 0f0d6   287 Z0 clc */
0x0000f0d7, 0x120c0000, /* 120c0000 //C 0f0d7   288 Z1 sec */
0x0000f0d8, 0x0ffd0000, /* 0ffd0000 //C 0f0d8   290 pop	pc */
0x0000f0d9, 0x0ded0000, /* 0ded0000 //C 0f0d9   299 push	lr */
0x0000f0da, 0x0102000a, /* 0102000a //C 0f0da   301 mvzl	r0,LF */
0x0000f0db, 0x0400f6a8, /* 0400f6a8 //C 0f0db   302 call	putchar */
0x0000f0dc, 0x0700f834, /* 0700f834 //C 0f0dc   304 ld	r0,line */
0x0000f0dd, 0x020b0000, /* 020b0000 //C 0f0dd   305 sz	r0 */
0x0000f0de, 0x11f2f0e6, /* 11f2f0e6 //C 0f0de   306 jz	proc_line_ret */
0x0000f0df, 0x0400f102, /* 0400f102 //C 0f0df   314 call	tokenize */
0x0000f0e0, 0x0400f122, /* 0400f122 //C 0f0e0   325 call	find_cmd */
0x0000f0e1, 0x41f2f0e4, /* 41f2f0e4 //C 0f0e1   326 C0 jmp	cmd_not_found */
0x0000f0e2, 0x05000000, /* 05000000 //C 0f0e2   329 call	r0,0 */
0x0000f0e3, 0x01f2f0e6, /* 01f2f0e6 //C 0f0e3   331 jmp	proc_line_ret */
0x0000f0e4, 0x0102f0ee, /* 0102f0ee //C 0f0e4   333 mvzl	r0,snotfound */
0x0000f0e5, 0x0400f6ea, /* 0400f6ea //C 0f0e5   334 call	printsnl */
0x0000f0e6, 0x01120001, /* 01120001 //C 0f0e6   337 mvzl	r1,1		; at_eol= 1 */
0x0000f0e7, 0x0610f899, /* 0610f899 //C 0f0e7   338 st	r1,at_eol */
0x0000f0e8, 0x0ffd0000, /* 0ffd0000 //C 0f0e8   339 pop	pc */
0x0000f0e9, 0x00000047, /* 00000047 //C 0f0e9   341 db	71 */
0x0000f0ea, 0x0000006f, /* 0000006f //C 0f0ea   341 db	111 */
0x0000f0eb, 0x00000074, /* 00000074 //C 0f0eb   341 db	116 */
0x0000f0ec, 0x0000003a, /* 0000003a //C 0f0ec   341 db	58 */
0x0000f0ed, 0x00000000, /* 00000000 //C 0f0ed   341 db */
0x0000f0ee, 0x00000055, /* 00000055 //C 0f0ee   342 db	85 */
0x0000f0ef, 0x0000006e, /* 0000006e //C 0f0ef   342 db	110 */
0x0000f0f0, 0x0000006b, /* 0000006b //C 0f0f0   342 db	107 */
0x0000f0f1, 0x0000006e, /* 0000006e //C 0f0f1   342 db	110 */
0x0000f0f2, 0x0000006f, /* 0000006f //C 0f0f2   342 db	111 */
0x0000f0f3, 0x00000077, /* 00000077 //C 0f0f3   342 db	119 */
0x0000f0f4, 0x0000006e, /* 0000006e //C 0f0f4   342 db	110 */
0x0000f0f5, 0x00000020, /* 00000020 //C 0f0f5   342 db	32 */
0x0000f0f6, 0x00000063, /* 00000063 //C 0f0f6   342 db	99 */
0x0000f0f7, 0x0000006f, /* 0000006f //C 0f0f7   342 db	111 */
0x0000f0f8, 0x0000006d, /* 0000006d //C 0f0f8   342 db	109 */
0x0000f0f9, 0x0000006d, /* 0000006d //C 0f0f9   342 db	109 */
0x0000f0fa, 0x00000061, /* 00000061 //C 0f0fa   342 db	97 */
0x0000f0fb, 0x0000006e, /* 0000006e //C 0f0fb   342 db	110 */
0x0000f0fc, 0x00000064, /* 00000064 //C 0f0fc   342 db	100 */
0x0000f0fd, 0x00000000, /* 00000000 //C 0f0fd   342 db */
0x0000f0fe, 0x0ded0000, /* 0ded0000 //C 0f0fe   350 push	lr */
0x0000f0ff, 0x0112f8dd, /* 0112f8dd //C 0f0ff   351 mvzl	r1,delimiters */
0x0000f100, 0x0400f48e, /* 0400f48e //C 0f100   352 call	strchr */
0x0000f101, 0x0ffd0000, /* 0ffd0000 //C 0f101   353 pop	pc */
0x0000f102, 0x0ded0000, /* 0ded0000 //C 0f102   362 push	lr */
0x0000f103, 0x0142f89a, /* 0142f89a //C 0f103   363 mvzl	r4,words	; array of result */
0x0000f104, 0x0152f834, /* 0152f834 //C 0f104   364 mvzl	r5,line		; address of next char */
0x0000f105, 0x01620000, /* 01620000 //C 0f105   365 mvzl	r6,0		; nuof words found */
0x0000f106, 0x01720000, /* 01720000 //C 0f106   366 mvzl	r7,0		; bool in_word */
0x0000f107, 0x0e050000, /* 0e050000 //C 0f107   368 ld	r0,r5		; pick a char */
0x0000f108, 0x020b0000, /* 020b0000 //C 0f108   369 sz	r0		; check end */
0x0000f109, 0x11f2f113, /* 11f2f113 //C 0f109   370 jz	tok_delimiter	; found end, pretend delim */
0x0000f10a, 0x0400f0fe, /* 0400f0fe //C 0f10a   372 call	is_delimiter */
0x0000f10b, 0x31f2f113, /* 31f2f113 //C 0f10b   373 C1 jmp	tok_delimiter */
0x0000f10c, 0x027b0000, /* 027b0000 //C 0f10c   375 sz	r7 */
0x0000f10d, 0x21f2f118, /* 21f2f118 //C 0f10d   376 jnz	tok_next	; still inside word */
0x0000f10e, 0x01720001, /* 01720001 //C 0f10e   378 mvzl	r7,1		; in_word=true */
0x0000f10f, 0x09568400, /* 09568400 //C 0f10f   379 st	r5,r6+,r4	; record word address */
0x0000f110, 0x01680005, /* 01680005 //C 0f110   380 cmp	r6,MAX_WORDS	; If no more space */
0x0000f111, 0x11f2f11c, /* 11f2f11c //C 0f111   381 EQ jmp	tok_ret		; then return */
0x0000f112, 0x01f2f118, /* 01f2f118 //C 0f112   382 jmp	tok_next */
0x0000f113, 0x027b0000, /* 027b0000 //C 0f113   384 sz	r7 */
0x0000f114, 0x11f2f118, /* 11f2f118 //C 0f114   385 jz	tok_next	; still between words */
0x0000f115, 0x01720000, /* 01720000 //C 0f115   387 mvzl	r7,0		; in_word=false */
0x0000f116, 0x01120000, /* 01120000 //C 0f116   388 mvzl	r1,0		; put a 0 at the end of word */
0x0000f117, 0x08150100, /* 08150100 //C 0f117   389 st	r1,r5,r1 */
0x0000f118, 0x020b0000, /* 020b0000 //C 0f118   391 sz	r0		; check EOL */
0x0000f119, 0x11f2f11c, /* 11f2f11c //C 0f119   392 jz	tok_ret		; jump out if char==0 */
0x0000f11a, 0x01540001, /* 01540001 //C 0f11a   393 add	r5,1 */
0x0000f11b, 0x01f2f107, /* 01f2f107 //C 0f11b   394 jmp	tok_cycle */
0x0000f11c, 0x01120000, /* 01120000 //C 0f11c   396 mvzl	r1,0 */
0x0000f11d, 0x01680005, /* 01680005 //C 0f11d   397 cmp	r6,MAX_WORDS */
0x0000f11e, 0x11f2f121, /* 11f2f121 //C 0f11e   398 jz	tok_end */
0x0000f11f, 0x09168400, /* 09168400 //C 0f11f   399 st	r1,r6+,r4 */
0x0000f120, 0x01f2f11c, /* 01f2f11c //C 0f120   400 jmp	tok_ret */
0x0000f121, 0x0ffd0000, /* 0ffd0000 //C 0f121   402 pop	pc */
0x0000f122, 0x0ded0000, /* 0ded0000 //C 0f122   411 push	lr */
0x0000f123, 0x0d1d0000, /* 0d1d0000 //C 0f123   412 push	r1 */
0x0000f124, 0x0d2d0000, /* 0d2d0000 //C 0f124   413 push	r2 */
0x0000f125, 0x0d3d0000, /* 0d3d0000 //C 0f125   414 push	r3 */
0x0000f126, 0x0dad0000, /* 0dad0000 //C 0f126   415 push	r10 */
0x0000f127, 0x0700f89a, /* 0700f89a //C 0f127   416 ld	r0,words	; R0= 1st word of command */
0x0000f128, 0x020b0000, /* 020b0000 //C 0f128   417 sz	r0 */
0x0000f129, 0x11f2f159, /* 11f2f159 //C 0f129   418 jz	find_cmd_false */
0x0000f12a, 0x0e100000, /* 0e100000 //C 0f12a   421 ld	r1,r0		; 1st char of word1 */
0x0000f12b, 0x0e200001, /* 0e200001 //C 0f12b   422 ld	r2,r0,1		; 2nd char */
0x0000f12c, 0x0e300002, /* 0e300002 //C 0f12c   423 ld	r3,r0,2		; 3rd char */
0x0000f12d, 0x011fffdf, /* 011fffdf //C 0f12d   424 and	r1,0xffdf	; upcase 1st char */
0x0000f12e, 0x01180052, /* 01180052 //C 0f12e   425 cmp	r1,'R' */
0x0000f12f, 0x21f2f145, /* 21f2f145 //C 0f12f   426 jnz	find_not_rx */
0x0000f130, 0x0128002f, /* 0128002f //C 0f130   427 cmp	r2,'/'		; '0'-1 */
0x0000f131, 0xa1f2f145, /* a1f2f145 //C 0f131   428 LS jmp	find_not_rx */
0x0000f132, 0x01280039, /* 01280039 //C 0f132   429 cmp	r2,'9' */
0x0000f133, 0x91f2f145, /* 91f2f145 //C 0f133   430 HI jmp	find_not_rx */
0x0000f134, 0x023b0000, /* 023b0000 //C 0f134   431 sz	r3 */
0x0000f135, 0x11f2f140, /* 11f2f140 //C 0f135   432 jz	find_rx_09 */
0x0000f136, 0x01280031, /* 01280031 //C 0f136   434 cmp	r2,'1'		; first char must be '1' */
0x0000f137, 0x21f2f145, /* 21f2f145 //C 0f137   435 jnz	find_not_rx */
0x0000f138, 0x0138002f, /* 0138002f //C 0f138   436 cmp	r3,'/'		; '0'-1 */
0x0000f139, 0xa1f2f145, /* a1f2f145 //C 0f139   437 LS jmp	find_not_rx */
0x0000f13a, 0x01380035, /* 01380035 //C 0f13a   438 cmp	r3,'5' */
0x0000f13b, 0x91f2f145, /* 91f2f145 //C 0f13b   439 HI jmp	find_not_rx */
0x0000f13c, 0x01360030, /* 01360030 //C 0f13c   440 sub	r3,'0' */
0x0000f13d, 0x0134000a, /* 0134000a //C 0f13d   441 add	r3,10 */
0x0000f13e, 0x0630f8a2, /* 0630f8a2 //C 0f13e   442 st	r3,nuof_reg */
0x0000f13f, 0x01f2f142, /* 01f2f142 //C 0f13f   443 jmp	find_rx */
0x0000f140, 0x01260030, /* 01260030 //C 0f140   445 sub	r2,'0' */
0x0000f141, 0x0620f8a2, /* 0620f8a2 //C 0f141   446 st	r2,nuof_reg */
0x0000f142, 0x0102f38f, /* 0102f38f //C 0f142   448 mvzl	r0,cmd_rx */
0x0000f143, 0x020c0000, /* 020c0000 //C 0f143   449 sec */
0x0000f144, 0x01f2f164, /* 01f2f164 //C 0f144   450 jmp	find_cmd_ret */
0x0000f145, 0x01a2f8f9, /* 01a2f8f9 //C 0f145   453 mvzl	r10,commands */
0x0000f146, 0x0e2a0000, /* 0e2a0000 //C 0f146   455 ld	r2,r10		; R2= cmd addr */
0x0000f147, 0x022b0000, /* 022b0000 //C 0f147   456 sz	r2 */
0x0000f148, 0x11f2f159, /* 11f2f159 //C 0f148   457 jz	find_cmd_false */
0x0000f149, 0x01a40001, /* 01a40001 //C 0f149   458 add	r10,1 */
0x0000f14a, 0x00100a00, /* 00100a00 //C 0f14a   459 mov	r1,r10		; R1= cmd string */
0x0000f14b, 0x01a40001, /* 01a40001 //C 0f14b   462 add	r10,1 */
0x0000f14c, 0x0e3a0000, /* 0e3a0000 //C 0f14c   463 ld	r3,r10 */
0x0000f14d, 0x023b0000, /* 023b0000 //C 0f14d   464 sz	r3 */
0x0000f14e, 0x21f2f14b, /* 21f2f14b //C 0f14e   465 jnz	find_cmd_fw */
0x0000f14f, 0x01a40001, /* 01a40001 //C 0f14f   466 add	r10,1 */
0x0000f150, 0x0400f500, /* 0400f500 //C 0f150   468 call	streq */
0x0000f151, 0x41f2f146, /* 41f2f146 //C 0f151   469 C0 jmp	find_cmd_cyc */
0x0000f152, 0x00000200, /* 00000200 //C 0f152   471 mov	r0,r2 */
0x0000f153, 0x020c0000, /* 020c0000 //C 0f153   472 sec */
0x0000f154, 0x01f2f164, /* 01f2f164 //C 0f154   473 jmp	find_cmd_ret */
0x0000f155, 0x0000002f, /* 0000002f //C 0f155   474 db	47 */
0x0000f156, 0x0000002f, /* 0000002f //C 0f156   474 db	47 */
0x0000f157, 0x00000043, /* 00000043 //C 0f157   474 db	67 */
0x0000f158, 0x00000000, /* 00000000 //C 0f158   474 db */
0x0000f159, 0x01040001, /* 01040001 //C 0f159   476 add	r0,1		; check second word */
0x0000f15a, 0x0e100000, /* 0e100000 //C 0f15a   477 ld	r1,r0		; for //C command */
0x0000f15b, 0x021b0000, /* 021b0000 //C 0f15b   478 sz	r1 */
0x0000f15c, 0x11f2f162, /* 11f2f162 //C 0f15c   479 jz	find_cmd_very_false */
0x0000f15d, 0x0102f155, /* 0102f155 //C 0f15d   480 mvzl	r0,c_cmd_name */
0x0000f15e, 0x0400f500, /* 0400f500 //C 0f15e   481 call	streq */
0x0000f15f, 0x21f2f162, /* 21f2f162 //C 0f15f   482 jnz	find_cmd_very_false */
0x0000f160, 0x0122f217, /* 0122f217 //C 0f160   483 mvzl	r2,cmd_c */
0x0000f161, 0x01f2f152, /* 01f2f152 //C 0f161   484 jmp	find_cmd_true */
0x0000f162, 0x020d0000, /* 020d0000 //C 0f162   486 clc */
0x0000f163, 0x01020000, /* 01020000 //C 0f163   487 mvzl	r0,0 */
0x0000f164, 0x0fad0000, /* 0fad0000 //C 0f164   489 pop	r10 */
0x0000f165, 0x0f3d0000, /* 0f3d0000 //C 0f165   490 pop	r3 */
0x0000f166, 0x0f2d0000, /* 0f2d0000 //C 0f166   491 pop	r2 */
0x0000f167, 0x0f1d0000, /* 0f1d0000 //C 0f167   492 pop	r1 */
0x0000f168, 0x0ffd0000, /* 0ffd0000 //C 0f168   493 pop	pc */
0x0000f169, 0x0ded0000, /* 0ded0000 //C 0f169   498 push	lr */
0x0000f16a, 0x0122f89a, /* 0122f89a //C 0f16a   499 mvzl	r2,words */
0x0000f16b, 0x01020000, /* 01020000 //C 0f16b   500 mvzl	r0,0 */
0x0000f16c, 0x0e420001, /* 0e420001 //C 0f16c   502 ld	r4,r2,1		; addr */
0x0000f16d, 0x0e520002, /* 0e520002 //C 0f16d   503 ld	r5,r2,2		; value */
0x0000f16e, 0x024b0000, /* 024b0000 //C 0f16e   504 sz 	r4 */
0x0000f16f, 0x11f2f195, /* 11f2f195 //C 0f16f   505 jz	m_ret */
0x0000f170, 0x00000400, /* 00000400 //C 0f170   507 mov	r0,r4 */
0x0000f171, 0x0400f566, /* 0400f566 //C 0f171   508 call	htoi */
0x0000f172, 0x00400100, /* 00400100 //C 0f172   509 mov	r4,r1 */
0x0000f173, 0x31f2f177, /* 31f2f177 //C 0f173   510 C1 jmp	m_addr_ok */
0x0000f174, 0x0102f196, /* 0102f196 //C 0f174   511 mvzl	r0,m_err_addr */
0x0000f175, 0x0400f6ea, /* 0400f6ea //C 0f175   512 call	printsnl */
0x0000f176, 0x01f2f195, /* 01f2f195 //C 0f176   513 jmp	m_ret */
0x0000f177, 0x025b0000, /* 025b0000 //C 0f177   515 sz	r5 */
0x0000f178, 0x11f2f18b, /* 11f2f18b //C 0f178   516 jz	m_read */
0x0000f179, 0x0132f000, /* 0132f000 //C 0f179   518 mvzl	r3,the_begin */
0x0000f17a, 0x00380400, /* 00380400 //C 0f17a   519 cmp	r3,r4 */
0x0000f17b, 0x91f2f183, /* 91f2f183 //C 0f17b   520 HI jmp	m_addrv_ok */
0x0000f17c, 0x0132fb79, /* 0132fb79 //C 0f17c   521 mvzl	r3,the_end */
0x0000f17d, 0x00380400, /* 00380400 //C 0f17d   522 cmp	r3,r4 */
0x0000f17e, 0x91f2f180, /* 91f2f180 //C 0f17e   523 HI jmp	m_addrv_nok */
0x0000f17f, 0x01f2f183, /* 01f2f183 //C 0f17f   524 jmp	m_addrv_ok */
0x0000f180, 0x0102f1a4, /* 0102f1a4 //C 0f180   532 mvzl	r0,m_err_addrv */
0x0000f181, 0x0400f6ea, /* 0400f6ea //C 0f181   533 call	printsnl */
0x0000f182, 0x01f2f195, /* 01f2f195 //C 0f182   534 jmp	m_ret */
0x0000f183, 0x00000500, /* 00000500 //C 0f183   536 mov	r0,r5 */
0x0000f184, 0x0400f566, /* 0400f566 //C 0f184   537 call	htoi */
0x0000f185, 0x00500100, /* 00500100 //C 0f185   538 mov	r5,r1 */
0x0000f186, 0x31f2f18a, /* 31f2f18a //C 0f186   539 C1 jmp	m_value_ok */
0x0000f187, 0x0102f1b6, /* 0102f1b6 //C 0f187   540 mvzl	r0,m_err_value */
0x0000f188, 0x0400f6ea, /* 0400f6ea //C 0f188   541 call	printsnl */
0x0000f189, 0x01f2f195, /* 01f2f195 //C 0f189   542 jmp	m_ret */
0x0000f18a, 0x0c540000, /* 0c540000 //C 0f18a   544 st	r5,r4 */
0x0000f18b, 0x00000400, /* 00000400 //C 0f18b   547 mov	r0,r4 */
0x0000f18c, 0x01120004, /* 01120004 //C 0f18c   548 mvzl	r1,4 */
0x0000f18d, 0x0400f6f1, /* 0400f6f1 //C 0f18d   549 call	print_vhex */
0x0000f18e, 0x01020020, /* 01020020 //C 0f18e   550 mvzl	r0,0x20 */
0x0000f18f, 0x0400f6a8, /* 0400f6a8 //C 0f18f   551 call	putchar */
0x0000f190, 0x0e040000, /* 0e040000 //C 0f190   552 ld	r0,r4 */
0x0000f191, 0x01120004, /* 01120004 //C 0f191   553 mvzl	r1,4 */
0x0000f192, 0x0400f6f1, /* 0400f6f1 //C 0f192   554 call	print_vhex */
0x0000f193, 0x0102000a, /* 0102000a //C 0f193   555 mvzl	r0,LF */
0x0000f194, 0x0400f6a8, /* 0400f6a8 //C 0f194   556 call	putchar */
0x0000f195, 0x0ffd0000, /* 0ffd0000 //C 0f195   558 pop	pc */
0x0000f196, 0x00000041, /* 00000041 //C 0f196   560 db	65 */
0x0000f197, 0x00000064, /* 00000064 //C 0f197   560 db	100 */
0x0000f198, 0x00000064, /* 00000064 //C 0f198   560 db	100 */
0x0000f199, 0x00000072, /* 00000072 //C 0f199   560 db	114 */
0x0000f19a, 0x00000065, /* 00000065 //C 0f19a   560 db	101 */
0x0000f19b, 0x00000073, /* 00000073 //C 0f19b   560 db	115 */
0x0000f19c, 0x00000073, /* 00000073 //C 0f19c   560 db	115 */
0x0000f19d, 0x00000020, /* 00000020 //C 0f19d   560 db	32 */
0x0000f19e, 0x00000065, /* 00000065 //C 0f19e   560 db	101 */
0x0000f19f, 0x00000072, /* 00000072 //C 0f19f   560 db	114 */
0x0000f1a0, 0x00000072, /* 00000072 //C 0f1a0   560 db	114 */
0x0000f1a1, 0x0000006f, /* 0000006f //C 0f1a1   560 db	111 */
0x0000f1a2, 0x00000072, /* 00000072 //C 0f1a2   560 db	114 */
0x0000f1a3, 0x00000000, /* 00000000 //C 0f1a3   560 db */
0x0000f1a4, 0x0000004d, /* 0000004d //C 0f1a4   561 db	77 */
0x0000f1a5, 0x0000006f, /* 0000006f //C 0f1a5   561 db	111 */
0x0000f1a6, 0x0000006e, /* 0000006e //C 0f1a6   561 db	110 */
0x0000f1a7, 0x00000069, /* 00000069 //C 0f1a7   561 db	105 */
0x0000f1a8, 0x00000074, /* 00000074 //C 0f1a8   561 db	116 */
0x0000f1a9, 0x0000006f, /* 0000006f //C 0f1a9   561 db	111 */
0x0000f1aa, 0x00000072, /* 00000072 //C 0f1aa   561 db	114 */
0x0000f1ab, 0x00000027, /* 00000027 //C 0f1ab   561 db	39 */
0x0000f1ac, 0x00000073, /* 00000073 //C 0f1ac   561 db	115 */
0x0000f1ad, 0x00000020, /* 00000020 //C 0f1ad   561 db	32 */
0x0000f1ae, 0x00000061, /* 00000061 //C 0f1ae   561 db	97 */
0x0000f1af, 0x00000064, /* 00000064 //C 0f1af   561 db	100 */
0x0000f1b0, 0x00000064, /* 00000064 //C 0f1b0   561 db	100 */
0x0000f1b1, 0x00000072, /* 00000072 //C 0f1b1   561 db	114 */
0x0000f1b2, 0x00000065, /* 00000065 //C 0f1b2   561 db	101 */
0x0000f1b3, 0x00000073, /* 00000073 //C 0f1b3   561 db	115 */
0x0000f1b4, 0x00000073, /* 00000073 //C 0f1b4   561 db	115 */
0x0000f1b5, 0x00000000, /* 00000000 //C 0f1b5   561 db */
0x0000f1b6, 0x00000056, /* 00000056 //C 0f1b6   562 db	86 */
0x0000f1b7, 0x00000061, /* 00000061 //C 0f1b7   562 db	97 */
0x0000f1b8, 0x0000006c, /* 0000006c //C 0f1b8   562 db	108 */
0x0000f1b9, 0x00000075, /* 00000075 //C 0f1b9   562 db	117 */
0x0000f1ba, 0x00000065, /* 00000065 //C 0f1ba   562 db	101 */
0x0000f1bb, 0x00000020, /* 00000020 //C 0f1bb   562 db	32 */
0x0000f1bc, 0x00000065, /* 00000065 //C 0f1bc   562 db	101 */
0x0000f1bd, 0x00000072, /* 00000072 //C 0f1bd   562 db	114 */
0x0000f1be, 0x00000072, /* 00000072 //C 0f1be   562 db	114 */
0x0000f1bf, 0x0000006f, /* 0000006f //C 0f1bf   562 db	111 */
0x0000f1c0, 0x00000072, /* 00000072 //C 0f1c0   562 db	114 */
0x0000f1c1, 0x00000000, /* 00000000 //C 0f1c1   562 db */
0x0000f1c2, 0x0ded0000, /* 0ded0000 //C 0f1c2   567 push	lr */
0x0000f1c3, 0x0122f89a, /* 0122f89a //C 0f1c3   568 mvzl	r2,words */
0x0000f1c4, 0x01020000, /* 01020000 //C 0f1c4   569 mvzl	r0,0 */
0x0000f1c5, 0x0e420001, /* 0e420001 //C 0f1c5   571 ld	r4,r2,1		; addr */
0x0000f1c6, 0x0e520002, /* 0e520002 //C 0f1c6   572 ld	r5,r2,2		; value */
0x0000f1c7, 0x024b0000, /* 024b0000 //C 0f1c7   573 sz 	r4 */
0x0000f1c8, 0x11f2f195, /* 11f2f195 //C 0f1c8   574 jz	m_ret */
0x0000f1c9, 0x00000400, /* 00000400 //C 0f1c9   576 mov	r0,r4 */
0x0000f1ca, 0x0400f566, /* 0400f566 //C 0f1ca   577 call	htoi */
0x0000f1cb, 0x00400100, /* 00400100 //C 0f1cb   578 mov	r4,r1 */
0x0000f1cc, 0x31f2f1d0, /* 31f2f1d0 //C 0f1cc   579 C1 jmp	sm_addr_ok */
0x0000f1cd, 0x0102f196, /* 0102f196 //C 0f1cd   580 mvzl	r0,m_err_addr */
0x0000f1ce, 0x0400f6ea, /* 0400f6ea //C 0f1ce   581 call	printsnl */
0x0000f1cf, 0x01f2f1e4, /* 01f2f1e4 //C 0f1cf   582 jmp	sm_ret */
0x0000f1d0, 0x025b0000, /* 025b0000 //C 0f1d0   584 sz	r5 */
0x0000f1d1, 0x11f2f1e4, /* 11f2f1e4 //C 0f1d1   585 jz	sm_ret */
0x0000f1d2, 0x0132f000, /* 0132f000 //C 0f1d2   587 mvzl	r3,the_begin */
0x0000f1d3, 0x00380400, /* 00380400 //C 0f1d3   588 cmp	r3,r4 */
0x0000f1d4, 0x91f2f1dc, /* 91f2f1dc //C 0f1d4   589 HI jmp	sm_addrv_ok */
0x0000f1d5, 0x0132fb79, /* 0132fb79 //C 0f1d5   590 mvzl	r3,the_end */
0x0000f1d6, 0x00380400, /* 00380400 //C 0f1d6   591 cmp	r3,r4 */
0x0000f1d7, 0x91f2f1d9, /* 91f2f1d9 //C 0f1d7   592 HI jmp	sm_addrv_nok */
0x0000f1d8, 0x01f2f1dc, /* 01f2f1dc //C 0f1d8   593 jmp	sm_addrv_ok */
0x0000f1d9, 0x0102f1a4, /* 0102f1a4 //C 0f1d9   595 mvzl	r0,m_err_addrv */
0x0000f1da, 0x0400f6ea, /* 0400f6ea //C 0f1da   596 call	printsnl */
0x0000f1db, 0x01f2f1e4, /* 01f2f1e4 //C 0f1db   597 jmp	sm_ret */
0x0000f1dc, 0x00000500, /* 00000500 //C 0f1dc   599 mov	r0,r5 */
0x0000f1dd, 0x0400f566, /* 0400f566 //C 0f1dd   600 call	htoi */
0x0000f1de, 0x00500100, /* 00500100 //C 0f1de   601 mov	r5,r1 */
0x0000f1df, 0x31f2f1e3, /* 31f2f1e3 //C 0f1df   602 C1 jmp	sm_value_ok */
0x0000f1e0, 0x0102f1b6, /* 0102f1b6 //C 0f1e0   603 mvzl	r0,m_err_value */
0x0000f1e1, 0x0400f6ea, /* 0400f6ea //C 0f1e1   604 call	printsnl */
0x0000f1e2, 0x01f2f1e4, /* 01f2f1e4 //C 0f1e2   605 jmp	sm_ret */
0x0000f1e3, 0x0c540000, /* 0c540000 //C 0f1e3   607 st	r5,r4 */
0x0000f1e4, 0x0ffd0000, /* 0ffd0000 //C 0f1e4   610 pop	pc */
0x0000f1e5, 0x0ded0000, /* 0ded0000 //C 0f1e5   616 push	lr */
0x0000f1e6, 0x0122f89a, /* 0122f89a //C 0f1e6   617 mvzl	r2,words */
0x0000f1e7, 0x0e020001, /* 0e020001 //C 0f1e7   618 ld	r0,r2,1		; start address */
0x0000f1e8, 0x0400f566, /* 0400f566 //C 0f1e8   619 call	htoi */
0x0000f1e9, 0x00300100, /* 00300100 //C 0f1e9   620 mov	r3,r1 */
0x0000f1ea, 0x0e020002, /* 0e020002 //C 0f1ea   621 ld	r0,r2,2		; end address */
0x0000f1eb, 0x020b0000, /* 020b0000 //C 0f1eb   622 sz	r0 */
0x0000f1ec, 0x21f2f1f0, /* 21f2f1f0 //C 0f1ec   623 jnz	d_end_ok */
0x0000f1ed, 0x00400300, /* 00400300 //C 0f1ed   624 mov	r4,r3 */
0x0000f1ee, 0x01440010, /* 01440010 //C 0f1ee   625 add	r4,0x10 */
0x0000f1ef, 0x01f2f1f2, /* 01f2f1f2 //C 0f1ef   626 jmp	d_chk_end */
0x0000f1f0, 0x0400f566, /* 0400f566 //C 0f1f0   628 call	htoi */
0x0000f1f1, 0x00400100, /* 00400100 //C 0f1f1   629 mov	r4,r1 */
0x0000f1f2, 0x00380400, /* 00380400 //C 0f1f2   631 cmp	r3,r4		; check if start>end */
0x0000f1f3, 0x91f2f202, /* 91f2f202 //C 0f1f3   632 HI jmp d_bad */
0x0000f1f4, 0x00000300, /* 00000300 //C 0f1f4   640 mov	r0,r3		; print address */
0x0000f1f5, 0x01120004, /* 01120004 //C 0f1f5   641 mvzl	r1,4 */
0x0000f1f6, 0x0400f6f1, /* 0400f6f1 //C 0f1f6   642 call	print_vhex */
0x0000f1f7, 0x01020020, /* 01020020 //C 0f1f7   643 mvzl	r0,0x20		; print one space */
0x0000f1f8, 0x0400f6a8, /* 0400f6a8 //C 0f1f8   644 call	putchar */
0x0000f1f9, 0x0e030000, /* 0e030000 //C 0f1f9   645 ld	r0,r3		; load data */
0x0000f1fa, 0x01120004, /* 01120004 //C 0f1fa   646 mvzl	r1,4		; print data */
0x0000f1fb, 0x0400f6f1, /* 0400f6f1 //C 0f1fb   647 call	print_vhex */
0x0000f1fc, 0x0102000a, /* 0102000a //C 0f1fc   648 mvzl	r0,LF		; print new line */
0x0000f1fd, 0x0400f6a8, /* 0400f6a8 //C 0f1fd   649 call	putchar */
0x0000f1fe, 0x00380400, /* 00380400 //C 0f1fe   650 cmp	r3,r4 */
0x0000f1ff, 0x11f2f204, /* 11f2f204 //C 0f1ff   651 jz	d_ret */
0x0000f200, 0x01340001, /* 01340001 //C 0f200   652 add	r3,1 */
0x0000f201, 0x01f2f1f4, /* 01f2f1f4 //C 0f201   653 jmp	d_cyc */
0x0000f202, 0x0102f205, /* 0102f205 //C 0f202   655 mvzl	r0,d_err_bad */
0x0000f203, 0x0400f6ea, /* 0400f6ea //C 0f203   656 call	printsnl */
0x0000f204, 0x0ffd0000, /* 0ffd0000 //C 0f204   658 pop	pc */
0x0000f205, 0x00000057, /* 00000057 //C 0f205   660 db	87 */
0x0000f206, 0x00000072, /* 00000072 //C 0f206   660 db	114 */
0x0000f207, 0x0000006f, /* 0000006f //C 0f207   660 db	111 */
0x0000f208, 0x0000006e, /* 0000006e //C 0f208   660 db	110 */
0x0000f209, 0x00000067, /* 00000067 //C 0f209   660 db	103 */
0x0000f20a, 0x00000020, /* 00000020 //C 0f20a   660 db	32 */
0x0000f20b, 0x00000065, /* 00000065 //C 0f20b   660 db	101 */
0x0000f20c, 0x0000006e, /* 0000006e //C 0f20c   660 db	110 */
0x0000f20d, 0x00000064, /* 00000064 //C 0f20d   660 db	100 */
0x0000f20e, 0x00000020, /* 00000020 //C 0f20e   660 db	32 */
0x0000f20f, 0x00000061, /* 00000061 //C 0f20f   660 db	97 */
0x0000f210, 0x00000064, /* 00000064 //C 0f210   660 db	100 */
0x0000f211, 0x00000064, /* 00000064 //C 0f211   660 db	100 */
0x0000f212, 0x00000072, /* 00000072 //C 0f212   660 db	114 */
0x0000f213, 0x00000065, /* 00000065 //C 0f213   660 db	101 */
0x0000f214, 0x00000073, /* 00000073 //C 0f214   660 db	115 */
0x0000f215, 0x00000073, /* 00000073 //C 0f215   660 db	115 */
0x0000f216, 0x00000000, /* 00000000 //C 0f216   660 db */
0x0000f217, 0x00f00e00, /* 00f00e00 //C 0f217   665 ret */
0x0000f218, 0x0ded0000, /* 0ded0000 //C 0f218   670 push	lr */
0x0000f219, 0x01a20000, /* 01a20000 //C 0f219   671 mvzl	r10,0		; state (nr of words) */
0x0000f21a, 0x01820000, /* 01820000 //C 0f21a   672 mvzl	r8,0		; value */
0x0000f21b, 0x0162003f, /* 0162003f //C 0f21b   673 mvzl	r6,'?'		; Record type */
0x0000f21c, 0x01c20000, /* 01c20000 //C 0f21c   674 mvzl	r12,0		; Checksum */
0x0000f21d, 0x0400f699, /* 0400f699 //C 0f21d   676 call	check_uart */
0x0000f21e, 0x41f2f21d, /* 41f2f21d //C 0f21e   677 C0 jmp	l_cyc */
0x0000f21f, 0x0400f6a1, /* 0400f6a1 //C 0f21f   678 call	read */
0x0000f220, 0x00b00000, /* 00b00000 //C 0f220   680 mov	r11,r0		; Copy of char in R11 */
0x0000f221, 0x0108000a, /* 0108000a //C 0f221   681 cmp	r0,10		; check EOL chars */
0x0000f222, 0x11f2f26e, /* 11f2f26e //C 0f222   682 jz	l_eol */
0x0000f223, 0x0108000d, /* 0108000d //C 0f223   683 cmp	r0,13 */
0x0000f224, 0x11f2f26e, /* 11f2f26e //C 0f224   684 jz	l_eol */
0x0000f225, 0x01a80000, /* 01a80000 //C 0f225   686 cmp	r10,0 */
0x0000f226, 0x21f2f236, /* 21f2f236 //C 0f226   687 jnz	l_no0 */
0x0000f227, 0x0400f533, /* 0400f533 //C 0f227   689 call	hexchar2value */
0x0000f228, 0x41f2f230, /* 41f2f230 //C 0f228   690 C0 jmp	l_eof_0 */
0x0000f229, 0x02880000, /* 02880000 //C 0f229   691 shl	r8		; shift val(char) into value */
0x0000f22a, 0x02880000, /* 02880000 //C 0f22a   692 shl	r8 */
0x0000f22b, 0x02880000, /* 02880000 //C 0f22b   693 shl	r8 */
0x0000f22c, 0x02880000, /* 02880000 //C 0f22c   694 shl	r8 */
0x0000f22d, 0x010b000f, /* 010b000f //C 0f22d   695 btst	r0,0xf */
0x0000f22e, 0x008d0000, /* 008d0000 //C 0f22e   696 or	r8,r0 */
0x0000f22f, 0x01f2f21d, /* 01f2f21d //C 0f22f   697 jmp	l_cyc */
0x0000f230, 0x01a20001, /* 01a20001 //C 0f230   699 mvzl	r10,1		; state0 -> state1 */
0x0000f231, 0x0162003f, /* 0162003f //C 0f231   700 mvzl	r6,'?'		; No //C yet */
0x0000f232, 0x01b8002f, /* 01b8002f //C 0f232   701 cmp	r11,'/'		; is it start of // */
0x0000f233, 0x11720001, /* 11720001 //C 0f233   702 z1 mvzl	r7,1		; Yes, first / found */
0x0000f234, 0x21720000, /* 21720000 //C 0f234   703 z0 mvzl	r7,0		; No '/' yet */
0x0000f235, 0x01f2f21d, /* 01f2f21d //C 0f235   704 jmp	l_cyc */
0x0000f236, 0x01a80001, /* 01a80001 //C 0f236   707 cmp	r10,1 */
0x0000f237, 0x21f2f251, /* 21f2f251 //C 0f237   708 jnz	l_no1 */
0x0000f238, 0x027b0000, /* 027b0000 //C 0f238   710 sz	r7 */
0x0000f239, 0x21f2f23e, /* 21f2f23e //C 0f239   711 jnz	l_s1_2nd */
0x0000f23a, 0x0108002f, /* 0108002f //C 0f23a   713 cmp	r0,'/' */
0x0000f23b, 0x21f2f21d, /* 21f2f21d //C 0f23b   714 jnz	l_cyc */
0x0000f23c, 0x01720001, /* 01720001 //C 0f23c   715 mvzl	r7,1 */
0x0000f23d, 0x01f2f21d, /* 01f2f21d //C 0f23d   716 jmp	l_cyc */
0x0000f23e, 0x0108002f, /* 0108002f //C 0f23e   718 cmp	r0,'/' */
0x0000f23f, 0x11f2f21d, /* 11f2f21d //C 0f23f   719 jz	l_cyc */
0x0000f240, 0x01080043, /* 01080043 //C 0f240   720 cmp	r0,'C' */
0x0000f241, 0x11f2f244, /* 11f2f244 //C 0f241   721 jz	l_s1_C */
0x0000f242, 0x01080049, /* 01080049 //C 0f242   722 cmp	r0,'I' */
0x0000f243, 0x21f2f249, /* 21f2f249 //C 0f243   723 jnz	l_s1_noC */
0x0000f244, 0x00600000, /* 00600000 //C 0f244   726 mov	r6,r0		; record type is in r0, store in r6 */
0x0000f245, 0x01a20002, /* 01a20002 //C 0f245   728 mvzl	r10,2 */
0x0000f246, 0x01920000, /* 01920000 //C 0f246   729 mvzl	r9,0		; address= 0 */
0x0000f247, 0x01520000, /* 01520000 //C 0f247   730 mvzl	r5,0		; where we are in word: before */
0x0000f248, 0x01f2f21d, /* 01f2f21d //C 0f248   731 jmp	l_cyc */
0x0000f249, 0x01080045, /* 01080045 //C 0f249   733 cmp	r0,'E' */
0x0000f24a, 0x21f2f24e, /* 21f2f24e //C 0f24a   734 jnz	l_s1_noE */
0x0000f24b, 0x01620045, /* 01620045 //C 0f24b   736 mvzl	r6,'E' */
0x0000f24c, 0x01a20003, /* 01a20003 //C 0f24c   738 mvzl	r10,3 */
0x0000f24d, 0x01f2f21d, /* 01f2f21d //C 0f24d   739 jmp	l_cyc */
0x0000f24e, 0x0400f6a8, /* 0400f6a8 //C 0f24e   743 call	putchar		; print record type */
0x0000f24f, 0x01a2000f, /* 01a2000f //C 0f24f   744 mvzl	r10,0xf		; special state: skip everything */
0x0000f250, 0x01f2f21d, /* 01f2f21d //C 0f250   745 jmp	l_cyc */
0x0000f251, 0x01a80002, /* 01a80002 //C 0f251   748 cmp	r10,2 */
0x0000f252, 0x21f2f266, /* 21f2f266 //C 0f252   749 jnz	l_no2 */
0x0000f253, 0x01580000, /* 01580000 //C 0f253   751 cmp	r5,0 */
0x0000f254, 0x21f2f25f, /* 21f2f25f //C 0f254   752 jnz	l_s2_no0 */
0x0000f255, 0x0400f533, /* 0400f533 //C 0f255   754 call	hexchar2value */
0x0000f256, 0x41f2f21d, /* 41f2f21d //C 0f256   755 C0 jmp	l_cyc */
0x0000f257, 0x01520001, /* 01520001 //C 0f257   756 mvzl	r5,1 */
0x0000f258, 0x02980000, /* 02980000 //C 0f258   758 shl	r9 */
0x0000f259, 0x02980000, /* 02980000 //C 0f259   759 shl	r9 */
0x0000f25a, 0x02980000, /* 02980000 //C 0f25a   760 shl	r9 */
0x0000f25b, 0x02980000, /* 02980000 //C 0f25b   761 shl	r9 */
0x0000f25c, 0x010b000f, /* 010b000f //C 0f25c   762 btst	r0,0xf */
0x0000f25d, 0x009d0000, /* 009d0000 //C 0f25d   763 or	r9,r0 */
0x0000f25e, 0x01f2f21d, /* 01f2f21d //C 0f25e   765 jmp	l_cyc */
0x0000f25f, 0x01580001, /* 01580001 //C 0f25f   767 cmp	r5,1 */
0x0000f260, 0x21f2f265, /* 21f2f265 //C 0f260   768 jnz	l_s2_no1 */
0x0000f261, 0x0400f533, /* 0400f533 //C 0f261   770 call	hexchar2value */
0x0000f262, 0x31f2f258, /* 31f2f258 //C 0f262   771 C1 jmp	l_s2_got */
0x0000f263, 0x01520002, /* 01520002 //C 0f263   772 mvzl	r5,2 */
0x0000f264, 0x01f2f21d, /* 01f2f21d //C 0f264   773 jmp	l_cyc */
0x0000f265, 0x01f2f21d, /* 01f2f21d //C 0f265   775 jmp	l_cyc */
0x0000f266, 0x01a80003, /* 01a80003 //C 0f266   777 cmp	r10,3 */
0x0000f267, 0x21f2f269, /* 21f2f269 //C 0f267   778 jnz	l_no3 */
0x0000f268, 0x01f2f21d, /* 01f2f21d //C 0f268   780 jmp	l_cyc		; do nothing, just wait EOL */
0x0000f269, 0x01a8000f, /* 01a8000f //C 0f269   783 cmp	r10,0xf */
0x0000f26a, 0x01f2f26c, /* 01f2f26c //C 0f26a   784 jmp	l_nof */
0x0000f26b, 0x01f2f21d, /* 01f2f21d //C 0f26b   785 jmp	l_cyc		; just skip */
0x0000f26c, 0x01f2f21d, /* 01f2f21d //C 0f26c   788 jmp	l_cyc */
0x0000f26d, 0x01f2f286, /* 01f2f286 //C 0f26d   789 jmp	l_ret */
0x0000f26e, 0x01a80000, /* 01a80000 //C 0f26e   793 cmp	r10,0		; in state0 */
0x0000f26f, 0x11f2f282, /* 11f2f282 //C 0f26f   794 jz	l_back_to_0	; just restart */
0x0000f270, 0x01a80001, /* 01a80001 //C 0f270   795 cmp	r10,1		; in state1 */
0x0000f271, 0x11f2f282, /* 11f2f282 //C 0f271   796 jz	l_back_to_0 	;l_cyc ;l_bad ; garbage */
0x0000f272, 0x01a80002, /* 01a80002 //C 0f272   797 cmp	r10,2		; in state2 */
0x0000f273, 0x11f2f27a, /* 11f2f27a //C 0f273   798 jz	l_proc		; process record */
0x0000f274, 0x01a80003, /* 01a80003 //C 0f274   799 cmp	r10,3		; in state3 */
0x0000f275, 0x11f2f286, /* 11f2f286 //C 0f275   800 jz	l_ret		; eol in end record: finish */
0x0000f276, 0x01a8000f, /* 01a8000f //C 0f276   801 cmp	r10,0xf		; in state skip */
0x0000f277, 0x11f2f282, /* 11f2f282 //C 0f277   802 jz	l_back_to_0	; reset state for new line */
0x0000f278, 0x01f2f21d, /* 01f2f21d //C 0f278   803 jmp	l_cyc */
0x0000f279, 0x01f2f286, /* 01f2f286 //C 0f279   805 jmp	l_ret */
0x0000f27a, 0x01680043, /* 01680043 //C 0f27a   807 cmp	r6,'C'		; is it a C or I record? */
0x0000f27b, 0x1c890000, /* 1c890000 //C 0f27b   808 z st	r8,r9		; then store */
0x0000f27c, 0x10c40800, /* 10c40800 //C 0f27c   809 z add	r12,r8		; and add to checksum */
0x0000f27d, 0x01680049, /* 01680049 //C 0f27d   810 cmp	r6,'I' */
0x0000f27e, 0x1c890000, /* 1c890000 //C 0f27e   811 z st	r8,r9 */
0x0000f27f, 0x10c40800, /* 10c40800 //C 0f27f   812 z add	r12,r8 */
0x0000f280, 0x00000600, /* 00000600 //C 0f280   813 mov	r0,r6		; echo record type */
0x0000f281, 0x0400f6a8, /* 0400f6a8 //C 0f281   814 call	putchar */
0x0000f282, 0x01a20000, /* 01a20000 //C 0f282   819 mvzl	r10,0 */
0x0000f283, 0x01820000, /* 01820000 //C 0f283   820 mvzl	r8,0 */
0x0000f284, 0x0162003f, /* 0162003f //C 0f284   821 mvzl	r6,'?' */
0x0000f285, 0x01f2f21d, /* 01f2f21d //C 0f285   822 jmp	l_cyc */
0x0000f286, 0x0102000a, /* 0102000a //C 0f286   824 mvzl	r0,LF */
0x0000f287, 0x0400f6a8, /* 0400f6a8 //C 0f287   825 call	putchar */
0x0000f288, 0x00000c00, /* 00000c00 //C 0f288   827 mov	r0,r12 */
0x0000f289, 0x01120004, /* 01120004 //C 0f289   828 mvzl	r1,4 */
0x0000f28a, 0x0400f6f1, /* 0400f6f1 //C 0f28a   829 call	print_vhex */
0x0000f28b, 0x0102000a, /* 0102000a //C 0f28b   830 mvzl	r0,LF */
0x0000f28c, 0x0400f6a8, /* 0400f6a8 //C 0f28c   831 call	putchar */
0x0000f28d, 0x0ffd0000, /* 0ffd0000 //C 0f28d   832 pop	pc */
0x0000f28e, 0x0ded0000, /* 0ded0000 //C 0f28e   838 push	lr */
0x0000f28f, 0x0122f89a, /* 0122f89a //C 0f28f   839 mvzl	r2,words */
0x0000f290, 0x0e020001, /* 0e020001 //C 0f290   840 ld	r0,r2,1		; address */
0x0000f291, 0x020b0000, /* 020b0000 //C 0f291   841 sz	r0 */
0x0000f292, 0x11f2f2b5, /* 11f2f2b5 //C 0f292   842 jz	g_no_addr */
0x0000f293, 0x0400f566, /* 0400f566 //C 0f293   843 call	htoi */
0x0000f294, 0x00b00100, /* 00b00100 //C 0f294   844 mov	r11,r1 */
0x0000f295, 0x0102f2c8, /* 0102f2c8 //C 0f295   846 mvzl	r0,d_msg_run */
0x0000f296, 0x0400f6b3, /* 0400f6b3 //C 0f296   847 call	prints */
0x0000f297, 0x00000b00, /* 00000b00 //C 0f297   848 mov	r0,r11 */
0x0000f298, 0x01120004, /* 01120004 //C 0f298   849 mvzl	r1,4 */
0x0000f299, 0x0400f6f1, /* 0400f6f1 //C 0f299   850 call	print_vhex */
0x0000f29a, 0x0102000a, /* 0102000a //C 0f29a   851 mvzl	r0,LF */
0x0000f29b, 0x0400f6a8, /* 0400f6a8 //C 0f29b   852 call	putchar */
0x0000f29c, 0x06b0f8b2, /* 06b0f8b2 //C 0f29c   853 st	r11,reg15 */
0x0000f29d, 0x0122ff43, /* 0122ff43 //C 0f29d   855 mvzl	r2,UART_TSTAT */
0x0000f29e, 0x0e920000, /* 0e920000 //C 0f29e   857 ld	r9,r2 */
0x0000f29f, 0x019c0001, /* 019c0001 //C 0f29f   858 test	r9,1 */
0x0000f2a0, 0x11f2f29e, /* 11f2f29e //C 0f2a0   859 jz	g_wait_tc */
0x0000f2a1, 0x07000000, /* 07000000 //C 0f2a1   861 ld	r0,0 */
0x0000f2a2, 0x0600f8a0, /* 0600f8a0 //C 0f2a2   862 st	r0,called */
0x0000f2a3, 0x0700f8b3, /* 0700f8b3 //C 0f2a3   864 ld	r0,regf */
0x0000f2a4, 0x020f0000, /* 020f0000 //C 0f2a4   865 setf	r0 */
0x0000f2a5, 0x0700f8a3, /* 0700f8a3 //C 0f2a5   866 ld	r0,reg0 */
0x0000f2a6, 0x0710f8a4, /* 0710f8a4 //C 0f2a6   867 ld	r1,reg1 */
0x0000f2a7, 0x0720f8a5, /* 0720f8a5 //C 0f2a7   868 ld	r2,reg2 */
0x0000f2a8, 0x0730f8a6, /* 0730f8a6 //C 0f2a8   869 ld	r3,reg3 */
0x0000f2a9, 0x0740f8a7, /* 0740f8a7 //C 0f2a9   870 ld	r4,reg4 */
0x0000f2aa, 0x0750f8a8, /* 0750f8a8 //C 0f2aa   871 ld	r5,reg5 */
0x0000f2ab, 0x0760f8a9, /* 0760f8a9 //C 0f2ab   872 ld	r6,reg6 */
0x0000f2ac, 0x0770f8aa, /* 0770f8aa //C 0f2ac   873 ld	r7,reg7 */
0x0000f2ad, 0x0780f8ab, /* 0780f8ab //C 0f2ad   874 ld	r8,reg8 */
0x0000f2ae, 0x0790f8ac, /* 0790f8ac //C 0f2ae   875 ld	r9,reg9 */
0x0000f2af, 0x07a0f8ad, /* 07a0f8ad //C 0f2af   876 ld	r10,reg10 */
0x0000f2b0, 0x07b0f8ae, /* 07b0f8ae //C 0f2b0   877 ld	r11,reg11 */
0x0000f2b1, 0x07c0f8af, /* 07c0f8af //C 0f2b1   878 ld	r12,reg12 */
0x0000f2b2, 0x07d0f8b0, /* 07d0f8b0 //C 0f2b2   879 ld	r13,reg13 */
0x0000f2b3, 0x07e0f8b1, /* 07e0f8b1 //C 0f2b3   880 ld	r14,reg14 */
0x0000f2b4, 0x07f0f8b2, /* 07f0f8b2 //C 0f2b4   882 ld	r15,reg15 */
0x0000f2b5, 0x0700f8a0, /* 0700f8a0 //C 0f2b5   885 ld	r0,called */
0x0000f2b6, 0x020b0000, /* 020b0000 //C 0f2b6   886 sz	r0 */
0x0000f2b7, 0x11f2f2ba, /* 11f2f2ba //C 0f2b7   887 jz	g_err */
0x0000f2b8, 0x07b0f8b2, /* 07b0f8b2 //C 0f2b8   888 ld	r11,reg15 */
0x0000f2b9, 0x01f2f295, /* 01f2f295 //C 0f2b9   889 jmp	g_go11 */
0x0000f2ba, 0x0102f2bd, /* 0102f2bd //C 0f2ba   891 mvzl	r0,g_err_addr */
0x0000f2bb, 0x0400f6ea, /* 0400f6ea //C 0f2bb   892 call	printsnl */
0x0000f2bc, 0x0ffd0000, /* 0ffd0000 //C 0f2bc   894 pop	pc */
0x0000f2bd, 0x0000004e, /* 0000004e //C 0f2bd   896 db	78 */
0x0000f2be, 0x0000006f, /* 0000006f //C 0f2be   896 db	111 */
0x0000f2bf, 0x00000020, /* 00000020 //C 0f2bf   896 db	32 */
0x0000f2c0, 0x00000061, /* 00000061 //C 0f2c0   896 db	97 */
0x0000f2c1, 0x00000064, /* 00000064 //C 0f2c1   896 db	100 */
0x0000f2c2, 0x00000064, /* 00000064 //C 0f2c2   896 db	100 */
0x0000f2c3, 0x00000072, /* 00000072 //C 0f2c3   896 db	114 */
0x0000f2c4, 0x00000065, /* 00000065 //C 0f2c4   896 db	101 */
0x0000f2c5, 0x00000073, /* 00000073 //C 0f2c5   896 db	115 */
0x0000f2c6, 0x00000073, /* 00000073 //C 0f2c6   896 db	115 */
0x0000f2c7, 0x00000000, /* 00000000 //C 0f2c7   896 db */
0x0000f2c8, 0x00000052, /* 00000052 //C 0f2c8   897 db	82 */
0x0000f2c9, 0x00000075, /* 00000075 //C 0f2c9   897 db	117 */
0x0000f2ca, 0x0000006e, /* 0000006e //C 0f2ca   897 db	110 */
0x0000f2cb, 0x00000020, /* 00000020 //C 0f2cb   897 db	32 */
0x0000f2cc, 0x00000000, /* 00000000 //C 0f2cc   897 db */
0x0000f2cd, 0x0ded0000, /* 0ded0000 //C 0f2cd   902 push	lr */
0x0000f2ce, 0x0122f95c, /* 0122f95c //C 0f2ce   903 mvzl	r2,helps */
0x0000f2cf, 0x01320000, /* 01320000 //C 0f2cf   904 mvzl	r3,0 */
0x0000f2d0, 0x0b038200, /* 0b038200 //C 0f2d0   906 ld	r0,r3+,r2	; pick a char */
0x0000f2d1, 0x020b0000, /* 020b0000 //C 0f2d1   907 sz	r0		; is it eos? */
0x0000f2d2, 0x21f2f2d6, /* 21f2f2d6 //C 0f2d2   908 jnz	h_print */
0x0000f2d3, 0x0b038200, /* 0b038200 //C 0f2d3   911 ld	r0,r3+,r2	; get first char of next string */
0x0000f2d4, 0x020b0000, /* 020b0000 //C 0f2d4   912 sz	r0 */
0x0000f2d5, 0x11f2f2d8, /* 11f2f2d8 //C 0f2d5   913 jz	h_eof */
0x0000f2d6, 0x0400f6a8, /* 0400f6a8 //C 0f2d6   915 call	putchar */
0x0000f2d7, 0x01f2f2d0, /* 01f2f2d0 //C 0f2d7   916 jmp	h_cyc */
0x0000f2d8, 0x0ffd0000, /* 0ffd0000 //C 0f2d8   918 pop	pc */
0x0000f2d9, 0x0ded0000, /* 0ded0000 //C 0f2d9   924 push	lr */
0x0000f2da, 0x0d1d0000, /* 0d1d0000 //C 0f2da   925 push	r1 */
0x0000f2db, 0x00100000, /* 00100000 //C 0f2db   926 mov	r1,r0 */
0x0000f2dc, 0x01180010, /* 01180010 //C 0f2dc   927 cmp	r1,16		; go out if nr>16 */
0x0000f2dd, 0x91f2f311, /* 91f2f311 //C 0f2dd   928 HI jmp	prn_ret */
0x0000f2de, 0x0118000f, /* 0118000f //C 0f2de   929 cmp	r1,15		; nr=Flag? */
0x0000f2df, 0xa1f2f2e6, /* a1f2f2e6 //C 0f2df   930 LS jmp	prn_015 */
0x0000f2e0, 0x01020046, /* 01020046 //C 0f2e0   932 mvzl	r0,'F' */
0x0000f2e1, 0x0400f6a8, /* 0400f6a8 //C 0f2e1   933 call	putchar */
0x0000f2e2, 0x01020020, /* 01020020 //C 0f2e2   934 mvzl	r0,32 */
0x0000f2e3, 0x0400f6a8, /* 0400f6a8 //C 0f2e3   935 call	putchar */
0x0000f2e4, 0x0400f6a8, /* 0400f6a8 //C 0f2e4   936 call	putchar */
0x0000f2e5, 0x01f2f311, /* 01f2f311 //C 0f2e5   937 jmp	prn_ret */
0x0000f2e6, 0x0118000f, /* 0118000f //C 0f2e6   939 cmp	r1,15 */
0x0000f2e7, 0x21f2f2ef, /* 21f2f2ef //C 0f2e7   940 jnz	prn_no15 */
0x0000f2e8, 0x0102f2eb, /* 0102f2eb //C 0f2e8   941 mvzl	r0,prn_PC */
0x0000f2e9, 0x0400f6b3, /* 0400f6b3 //C 0f2e9   942 call	prints */
0x0000f2ea, 0x01f2f311, /* 01f2f311 //C 0f2ea   943 jmp	prn_ret */
0x0000f2eb, 0x00000050, /* 00000050 //C 0f2eb   944 db	80 */
0x0000f2ec, 0x00000043, /* 00000043 //C 0f2ec   944 db	67 */
0x0000f2ed, 0x00000020, /* 00000020 //C 0f2ed   944 db	32 */
0x0000f2ee, 0x00000000, /* 00000000 //C 0f2ee   944 db */
0x0000f2ef, 0x0118000e, /* 0118000e //C 0f2ef   946 cmp	r1,14 */
0x0000f2f0, 0x21f2f2f8, /* 21f2f2f8 //C 0f2f0   947 jnz	prn_no14 */
0x0000f2f1, 0x0102f2f4, /* 0102f2f4 //C 0f2f1   948 mvzl	r0,prn_LR */
0x0000f2f2, 0x0400f6b3, /* 0400f6b3 //C 0f2f2   949 call	prints */
0x0000f2f3, 0x01f2f311, /* 01f2f311 //C 0f2f3   950 jmp	prn_ret */
0x0000f2f4, 0x0000004c, /* 0000004c //C 0f2f4   951 db	76 */
0x0000f2f5, 0x00000052, /* 00000052 //C 0f2f5   951 db	82 */
0x0000f2f6, 0x00000020, /* 00000020 //C 0f2f6   951 db	32 */
0x0000f2f7, 0x00000000, /* 00000000 //C 0f2f7   951 db */
0x0000f2f8, 0x0118000d, /* 0118000d //C 0f2f8   953 cmp	r1,13 */
0x0000f2f9, 0x21f2f301, /* 21f2f301 //C 0f2f9   954 jnz	prn_no13 */
0x0000f2fa, 0x0102f2fd, /* 0102f2fd //C 0f2fa   955 mvzl	r0,prn_SP */
0x0000f2fb, 0x0400f6b3, /* 0400f6b3 //C 0f2fb   956 call	prints */
0x0000f2fc, 0x01f2f311, /* 01f2f311 //C 0f2fc   957 jmp	prn_ret */
0x0000f2fd, 0x00000053, /* 00000053 //C 0f2fd   958 db	83 */
0x0000f2fe, 0x00000050, /* 00000050 //C 0f2fe   958 db	80 */
0x0000f2ff, 0x00000020, /* 00000020 //C 0f2ff   958 db	32 */
0x0000f300, 0x00000000, /* 00000000 //C 0f300   958 db */
0x0000f301, 0x01020052, /* 01020052 //C 0f301   960 mvzl	r0,'R' */
0x0000f302, 0x0400f6a8, /* 0400f6a8 //C 0f302   961 call	putchar */
0x0000f303, 0x01180009, /* 01180009 //C 0f303   962 cmp	r1,9 */
0x0000f304, 0x91f2f30b, /* 91f2f30b //C 0f304   963 HI jmp	prn_1015 */
0x0000f305, 0x00000100, /* 00000100 //C 0f305   965 mov	r0,r1 */
0x0000f306, 0x01040030, /* 01040030 //C 0f306   966 add	r0,'0' */
0x0000f307, 0x0400f6a8, /* 0400f6a8 //C 0f307   967 call	putchar */
0x0000f308, 0x01020020, /* 01020020 //C 0f308   968 mvzl	r0,32 */
0x0000f309, 0x0400f6a8, /* 0400f6a8 //C 0f309   969 call	putchar */
0x0000f30a, 0x01f2f311, /* 01f2f311 //C 0f30a   970 jmp	prn_ret */
0x0000f30b, 0x01020031, /* 01020031 //C 0f30b   972 mvzl	r0,'1' */
0x0000f30c, 0x0400f6a8, /* 0400f6a8 //C 0f30c   973 call	putchar */
0x0000f30d, 0x00000100, /* 00000100 //C 0f30d   974 mov	r0,r1 */
0x0000f30e, 0x0106000a, /* 0106000a //C 0f30e   975 sub	r0,10 */
0x0000f30f, 0x01040030, /* 01040030 //C 0f30f   976 add	r0,'0' */
0x0000f310, 0x0400f6a8, /* 0400f6a8 //C 0f310   977 call	putchar */
0x0000f311, 0x0f1d0000, /* 0f1d0000 //C 0f311   979 pop	r1 */
0x0000f312, 0x0ffd0000, /* 0ffd0000 //C 0f312   980 pop	pc */
0x0000f313, 0x0ded0000, /* 0ded0000 //C 0f313   985 push	lr */
0x0000f314, 0x0d1d0000, /* 0d1d0000 //C 0f314   986 push	r1 */
0x0000f315, 0x01080010, /* 01080010 //C 0f315   987 cmp	r0,16 */
0x0000f316, 0x91f2f31b, /* 91f2f31b //C 0f316   988 HI jmp	prv_ret */
0x0000f317, 0x0112f8a3, /* 0112f8a3 //C 0f317   989 mvzl	r1,reg0 */
0x0000f318, 0x0a010000, /* 0a010000 //C 0f318   990 ld	r0,r1,r0 */
0x0000f319, 0x01120004, /* 01120004 //C 0f319   991 mvzl	r1,4 */
0x0000f31a, 0x0400f6f1, /* 0400f6f1 //C 0f31a   992 call	print_vhex */
0x0000f31b, 0x0f1d0000, /* 0f1d0000 //C 0f31b   994 pop	r1 */
0x0000f31c, 0x0ffd0000, /* 0ffd0000 //C 0f31c   995 pop	pc */
0x0000f31d, 0x0ded0000, /* 0ded0000 //C 0f31d  1002 push	lr */
0x0000f31e, 0x0dad0000, /* 0dad0000 //C 0f31e  1003 push	r10 */
0x0000f31f, 0x0d0d0000, /* 0d0d0000 //C 0f31f  1004 push	r0 */
0x0000f320, 0x00000a00, /* 00000a00 //C 0f320  1005 mov	r0,r10 */
0x0000f321, 0x0400f2d9, /* 0400f2d9 //C 0f321  1006 call	print_reg_name */
0x0000f322, 0x01020020, /* 01020020 //C 0f322  1007 mvzl	r0,32 */
0x0000f323, 0x0400f6a8, /* 0400f6a8 //C 0f323  1008 call	putchar */
0x0000f324, 0x00000a00, /* 00000a00 //C 0f324  1009 mov	r0,r10 */
0x0000f325, 0x0400f313, /* 0400f313 //C 0f325  1010 call	print_reg_value */
0x0000f326, 0x0102000a, /* 0102000a //C 0f326  1011 mvzl	r0,LF */
0x0000f327, 0x0400f6a8, /* 0400f6a8 //C 0f327  1012 call	putchar */
0x0000f328, 0x0f0d0000, /* 0f0d0000 //C 0f328  1013 pop	r0 */
0x0000f329, 0x0fad0000, /* 0fad0000 //C 0f329  1014 pop	r10 */
0x0000f32a, 0x0ffd0000, /* 0ffd0000 //C 0f32a  1015 pop	pc */
0x0000f32b, 0x0ded0000, /* 0ded0000 //C 0f32b  1023 push	lr */
0x0000f32c, 0x0400f6a8, /* 0400f6a8 //C 0f32c  1024 call	putchar */
0x0000f32d, 0x001c0200, /* 001c0200 //C 0f32d  1025 test	r1,r2 */
0x0000f32e, 0x21020031, /* 21020031 //C 0f32e  1026 NZ mvzl r0,'1' */
0x0000f32f, 0x11020030, /* 11020030 //C 0f32f  1027 Z  mvzl r0,'0' */
0x0000f330, 0x0400f6a8, /* 0400f6a8 //C 0f330  1028 call	putchar */
0x0000f331, 0x00000300, /* 00000300 //C 0f331  1029 mov	r0,r3 */
0x0000f332, 0x0400f6a8, /* 0400f6a8 //C 0f332  1030 call	putchar */
0x0000f333, 0x0ffd0000, /* 0ffd0000 //C 0f333  1031 pop	pc */
0x0000f334, 0x0ded0000, /* 0ded0000 //C 0f334  1036 push	lr */
0x0000f335, 0x0700f8a0, /* 0700f8a0 //C 0f335  1037 ld	r0,called */
0x0000f336, 0x020b0000, /* 020b0000 //C 0f336  1038 sz	r0 */
0x0000f337, 0x11f2f340, /* 11f2f340 //C 0f337  1039 jz	r_not_called */
0x0000f338, 0x0102f35d, /* 0102f35d //C 0f338  1041 mvzl	r0,msg_r_called */
0x0000f339, 0x0400f6b3, /* 0400f6b3 //C 0f339  1042 call	prints */
0x0000f33a, 0x0700f8b2, /* 0700f8b2 //C 0f33a  1043 ld	r0,reg15 */
0x0000f33b, 0x01120004, /* 01120004 //C 0f33b  1044 mvzl	r1,4 */
0x0000f33c, 0x0400f6f1, /* 0400f6f1 //C 0f33c  1045 call	print_vhex */
0x0000f33d, 0x0102000a, /* 0102000a //C 0f33d  1046 mvzl	r0,LF */
0x0000f33e, 0x0400f6a8, /* 0400f6a8 //C 0f33e  1047 call	putchar */
0x0000f33f, 0x01f2f342, /* 01f2f342 //C 0f33f  1048 jmp	r_start */
0x0000f340, 0x0102f373, /* 0102f373 //C 0f340  1050 mvzl	r0,msg_r_notcalled */
0x0000f341, 0x0400f6b3, /* 0400f6b3 //C 0f341  1051 call	prints */
0x0000f342, 0x01a20000, /* 01a20000 //C 0f342  1053 mvzl	r10,0 */
0x0000f343, 0x0400f31d, /* 0400f31d //C 0f343  1055 call	print_reg_name_value */
0x0000f344, 0x01a40001, /* 01a40001 //C 0f344  1056 add	r10,1 */
0x0000f345, 0x01a80011, /* 01a80011 //C 0f345  1057 cmp	r10,17 */
0x0000f346, 0x21f2f343, /* 21f2f343 //C 0f346  1058 jnz	r_cyc */
0x0000f347, 0x0710f8b3, /* 0710f8b3 //C 0f347  1060 ld	r1,regf */
0x0000f348, 0x01320020, /* 01320020 //C 0f348  1061 mvzl	r3,32 */
0x0000f349, 0x01020055, /* 01020055 //C 0f349  1062 mvzl	r0,'U' */
0x0000f34a, 0x01220020, /* 01220020 //C 0f34a  1063 mvzl	r2,0x20 */
0x0000f34b, 0x0400f32b, /* 0400f32b //C 0f34b  1064 call	print_flag */
0x0000f34c, 0x01020050, /* 01020050 //C 0f34c  1065 mvzl	r0,'P' */
0x0000f34d, 0x01220010, /* 01220010 //C 0f34d  1066 mvzl	r2,0x10 */
0x0000f34e, 0x0400f32b, /* 0400f32b //C 0f34e  1067 call	print_flag */
0x0000f34f, 0x0102004f, /* 0102004f //C 0f34f  1068 mvzl	r0,'O' */
0x0000f350, 0x01220008, /* 01220008 //C 0f350  1069 mvzl	r2,8 */
0x0000f351, 0x0400f32b, /* 0400f32b //C 0f351  1070 call	print_flag */
0x0000f352, 0x0102005a, /* 0102005a //C 0f352  1071 mvzl	r0,'Z' */
0x0000f353, 0x01220004, /* 01220004 //C 0f353  1072 mvzl	r2,4 */
0x0000f354, 0x0400f32b, /* 0400f32b //C 0f354  1073 call	print_flag */
0x0000f355, 0x01020043, /* 01020043 //C 0f355  1074 mvzl	r0,'C' */
0x0000f356, 0x01220002, /* 01220002 //C 0f356  1075 mvzl	r2,2 */
0x0000f357, 0x0400f32b, /* 0400f32b //C 0f357  1076 call	print_flag */
0x0000f358, 0x01020053, /* 01020053 //C 0f358  1077 mvzl	r0,'S' */
0x0000f359, 0x01220001, /* 01220001 //C 0f359  1078 mvzl	r2,1 */
0x0000f35a, 0x0132000a, /* 0132000a //C 0f35a  1079 mvzl	r3,LF */
0x0000f35b, 0x0400f32b, /* 0400f32b //C 0f35b  1080 call	print_flag */
0x0000f35c, 0x0ffd0000, /* 0ffd0000 //C 0f35c  1081 pop	pc */
0x0000f35d, 0x0000004d, /* 0000004d //C 0f35d  1083 db	77 */
0x0000f35e, 0x0000006f, /* 0000006f //C 0f35e  1083 db	111 */
0x0000f35f, 0x0000006e, /* 0000006e //C 0f35f  1083 db	110 */
0x0000f360, 0x00000069, /* 00000069 //C 0f360  1083 db	105 */
0x0000f361, 0x00000074, /* 00000074 //C 0f361  1083 db	116 */
0x0000f362, 0x0000006f, /* 0000006f //C 0f362  1083 db	111 */
0x0000f363, 0x00000072, /* 00000072 //C 0f363  1083 db	114 */
0x0000f364, 0x00000020, /* 00000020 //C 0f364  1083 db	32 */
0x0000f365, 0x00000063, /* 00000063 //C 0f365  1083 db	99 */
0x0000f366, 0x00000061, /* 00000061 //C 0f366  1083 db	97 */
0x0000f367, 0x0000006c, /* 0000006c //C 0f367  1083 db	108 */
0x0000f368, 0x0000006c, /* 0000006c //C 0f368  1083 db	108 */
0x0000f369, 0x00000065, /* 00000065 //C 0f369  1083 db	101 */
0x0000f36a, 0x00000064, /* 00000064 //C 0f36a  1083 db	100 */
0x0000f36b, 0x00000020, /* 00000020 //C 0f36b  1083 db	32 */
0x0000f36c, 0x00000066, /* 00000066 //C 0f36c  1083 db	102 */
0x0000f36d, 0x00000072, /* 00000072 //C 0f36d  1083 db	114 */
0x0000f36e, 0x0000006f, /* 0000006f //C 0f36e  1083 db	111 */
0x0000f36f, 0x0000006d, /* 0000006d //C 0f36f  1083 db	109 */
0x0000f370, 0x0000003a, /* 0000003a //C 0f370  1083 db	58 */
0x0000f371, 0x00000020, /* 00000020 //C 0f371  1083 db	32 */
0x0000f372, 0x00000000, /* 00000000 //C 0f372  1083 db */
0x0000f373, 0x0000004d, /* 0000004d //C 0f373  1084 db	77 */
0x0000f374, 0x0000006f, /* 0000006f //C 0f374  1084 db	111 */
0x0000f375, 0x0000006e, /* 0000006e //C 0f375  1084 db	110 */
0x0000f376, 0x00000069, /* 00000069 //C 0f376  1084 db	105 */
0x0000f377, 0x00000074, /* 00000074 //C 0f377  1084 db	116 */
0x0000f378, 0x0000006f, /* 0000006f //C 0f378  1084 db	111 */
0x0000f379, 0x00000072, /* 00000072 //C 0f379  1084 db	114 */
0x0000f37a, 0x00000020, /* 00000020 //C 0f37a  1084 db	32 */
0x0000f37b, 0x0000006e, /* 0000006e //C 0f37b  1084 db	110 */
0x0000f37c, 0x0000006f, /* 0000006f //C 0f37c  1084 db	111 */
0x0000f37d, 0x00000074, /* 00000074 //C 0f37d  1084 db	116 */
0x0000f37e, 0x00000020, /* 00000020 //C 0f37e  1084 db	32 */
0x0000f37f, 0x00000063, /* 00000063 //C 0f37f  1084 db	99 */
0x0000f380, 0x00000061, /* 00000061 //C 0f380  1084 db	97 */
0x0000f381, 0x0000006c, /* 0000006c //C 0f381  1084 db	108 */
0x0000f382, 0x0000006c, /* 0000006c //C 0f382  1084 db	108 */
0x0000f383, 0x00000065, /* 00000065 //C 0f383  1084 db	101 */
0x0000f384, 0x00000064, /* 00000064 //C 0f384  1084 db	100 */
0x0000f385, 0x00000020, /* 00000020 //C 0f385  1084 db	32 */
0x0000f386, 0x00000062, /* 00000062 //C 0f386  1084 db	98 */
0x0000f387, 0x00000079, /* 00000079 //C 0f387  1084 db	121 */
0x0000f388, 0x00000020, /* 00000020 //C 0f388  1084 db	32 */
0x0000f389, 0x00000075, /* 00000075 //C 0f389  1084 db	117 */
0x0000f38a, 0x00000073, /* 00000073 //C 0f38a  1084 db	115 */
0x0000f38b, 0x00000065, /* 00000065 //C 0f38b  1084 db	101 */
0x0000f38c, 0x00000072, /* 00000072 //C 0f38c  1084 db	114 */
0x0000f38d, 0x0000000a, /* 0000000a //C 0f38d  1084 db	10 */
0x0000f38e, 0x00000000, /* 00000000 //C 0f38e  1084 db */
0x0000f38f, 0x0ded0000, /* 0ded0000 //C 0f38f  1089 push	lr */
0x0000f390, 0x07a0f8a2, /* 07a0f8a2 //C 0f390  1090 ld	r10,nuof_reg	; Reg num is in R10 */
0x0000f391, 0x01a80010, /* 01a80010 //C 0f391  1091 cmp	r10,16 */
0x0000f392, 0xa1f2f3a7, /* a1f2f3a7 //C 0f392  1092 LS jmp	rx_nr_ok */
0x0000f393, 0x0102f396, /* 0102f396 //C 0f393  1093 mvzl	r0,rx_err_nr */
0x0000f394, 0x0400f6ea, /* 0400f6ea //C 0f394  1094 call	printsnl */
0x0000f395, 0x01f2f3c3, /* 01f2f3c3 //C 0f395  1095 jmp	rx_ret */
0x0000f396, 0x0000004e, /* 0000004e //C 0f396  1097 db	78 */
0x0000f397, 0x0000006f, /* 0000006f //C 0f397  1097 db	111 */
0x0000f398, 0x00000020, /* 00000020 //C 0f398  1097 db	32 */
0x0000f399, 0x00000073, /* 00000073 //C 0f399  1097 db	115 */
0x0000f39a, 0x00000075, /* 00000075 //C 0f39a  1097 db	117 */
0x0000f39b, 0x00000063, /* 00000063 //C 0f39b  1097 db	99 */
0x0000f39c, 0x00000068, /* 00000068 //C 0f39c  1097 db	104 */
0x0000f39d, 0x00000020, /* 00000020 //C 0f39d  1097 db	32 */
0x0000f39e, 0x00000072, /* 00000072 //C 0f39e  1097 db	114 */
0x0000f39f, 0x00000065, /* 00000065 //C 0f39f  1097 db	101 */
0x0000f3a0, 0x00000067, /* 00000067 //C 0f3a0  1097 db	103 */
0x0000f3a1, 0x00000069, /* 00000069 //C 0f3a1  1097 db	105 */
0x0000f3a2, 0x00000073, /* 00000073 //C 0f3a2  1097 db	115 */
0x0000f3a3, 0x00000074, /* 00000074 //C 0f3a3  1097 db	116 */
0x0000f3a4, 0x00000065, /* 00000065 //C 0f3a4  1097 db	101 */
0x0000f3a5, 0x00000072, /* 00000072 //C 0f3a5  1097 db	114 */
0x0000f3a6, 0x00000000, /* 00000000 //C 0f3a6  1097 db */
0x0000f3a7, 0x0122f89a, /* 0122f89a //C 0f3a7  1099 mvzl	r2,words */
0x0000f3a8, 0x0e420001, /* 0e420001 //C 0f3a8  1100 ld	r4,r2,1		; get aof first parameter */
0x0000f3a9, 0x024b0000, /* 024b0000 //C 0f3a9  1101 sz	r4		; is it NULL? */
0x0000f3aa, 0x11f2f3c2, /* 11f2f3c2 //C 0f3aa  1102 jz	rx_print */
0x0000f3ab, 0x00000400, /* 00000400 //C 0f3ab  1103 mov	r0,r4 */
0x0000f3ac, 0x0400f566, /* 0400f566 //C 0f3ac  1104 call	htoi */
0x0000f3ad, 0x00500100, /* 00500100 //C 0f3ad  1105 mov	r5,r1		; Value is in R5 */
0x0000f3ae, 0x31f2f3be, /* 31f2f3be //C 0f3ae  1106 C1 jmp	rx_val_ok */
0x0000f3af, 0x0102f3b2, /* 0102f3b2 //C 0f3af  1107 mvzl	r0,rx_err_val */
0x0000f3b0, 0x0400f6ea, /* 0400f6ea //C 0f3b0  1108 call	printsnl */
0x0000f3b1, 0x01f2f3c3, /* 01f2f3c3 //C 0f3b1  1109 jmp	rx_ret */
0x0000f3b2, 0x00000056, /* 00000056 //C 0f3b2  1111 db	86 */
0x0000f3b3, 0x00000061, /* 00000061 //C 0f3b3  1111 db	97 */
0x0000f3b4, 0x0000006c, /* 0000006c //C 0f3b4  1111 db	108 */
0x0000f3b5, 0x00000075, /* 00000075 //C 0f3b5  1111 db	117 */
0x0000f3b6, 0x00000065, /* 00000065 //C 0f3b6  1111 db	101 */
0x0000f3b7, 0x00000020, /* 00000020 //C 0f3b7  1111 db	32 */
0x0000f3b8, 0x00000065, /* 00000065 //C 0f3b8  1111 db	101 */
0x0000f3b9, 0x00000072, /* 00000072 //C 0f3b9  1111 db	114 */
0x0000f3ba, 0x00000072, /* 00000072 //C 0f3ba  1111 db	114 */
0x0000f3bb, 0x0000006f, /* 0000006f //C 0f3bb  1111 db	111 */
0x0000f3bc, 0x00000072, /* 00000072 //C 0f3bc  1111 db	114 */
0x0000f3bd, 0x00000000, /* 00000000 //C 0f3bd  1111 db */
0x0000f3be, 0x01a80010, /* 01a80010 //C 0f3be  1113 cmp	r10,16		; Flag reg? */
0x0000f3bf, 0x115f003f, /* 115f003f //C 0f3bf  1114 EQ and	r5,0x3f */
0x0000f3c0, 0x0102f8a3, /* 0102f8a3 //C 0f3c0  1115 mvzl	r0,reg0 */
0x0000f3c1, 0x08500a00, /* 08500a00 //C 0f3c1  1116 st	r5,r0,r10 */
0x0000f3c2, 0x0400f31d, /* 0400f31d //C 0f3c2  1118 call	print_reg_name_value */
0x0000f3c3, 0x0ffd0000, /* 0ffd0000 //C 0f3c3  1120 pop	pc */
0x0000f3c4, 0x0102000d, /* 0102000d //C 0f3c4  1126 mvzl	r0,13 */
0x0000f3c5, 0x0600f8a2, /* 0600f8a2 //C 0f3c5  1127 st	r0,nuof_reg */
0x0000f3c6, 0x01f2f38f, /* 01f2f38f //C 0f3c6  1128 jmp	cmd_rx */
0x0000f3c7, 0x0102000e, /* 0102000e //C 0f3c7  1133 mvzl	r0,14 */
0x0000f3c8, 0x0600f8a2, /* 0600f8a2 //C 0f3c8  1134 st	r0,nuof_reg */
0x0000f3c9, 0x01f2f38f, /* 01f2f38f //C 0f3c9  1135 jmp	cmd_rx */
0x0000f3ca, 0x0102000f, /* 0102000f //C 0f3ca  1140 mvzl	r0,15 */
0x0000f3cb, 0x0600f8a2, /* 0600f8a2 //C 0f3cb  1141 st	r0,nuof_reg */
0x0000f3cc, 0x01f2f38f, /* 01f2f38f //C 0f3cc  1142 jmp	cmd_rx */
0x0000f3cd, 0x01020010, /* 01020010 //C 0f3cd  1147 mvzl	r0,16 */
0x0000f3ce, 0x0600f8a2, /* 0600f8a2 //C 0f3ce  1148 st	r0,nuof_reg */
0x0000f3cf, 0x01f2f38f, /* 01f2f38f //C 0f3cf  1149 jmp	cmd_rx */
0x0000f3d0, 0x0ded0000, /* 0ded0000 //C 0f3d0  1154 push	lr */
0x0000f3d1, 0x06020100, /* 06020100 //C 0f3d1  1155 rds	r0,SVER */
0x0000f3d2, 0x0611c002, /* 0611c002 //C 0f3d2  1156 getbz	r1,r0,2 */
0x0000f3d3, 0x0621c001, /* 0621c001 //C 0f3d3  1157 getbz	r2,r0,1 */
0x0000f3d4, 0x0631c000, /* 0631c000 //C 0f3d4  1158 getbz	r3,r0,0 */
0x0000f3d5, 0x06420200, /* 06420200 //C 0f3d5  1159 rds	r4,SFEAT1 */
0x0000f3d6, 0x06520300, /* 06520300 //C 0f3d6  1160 rds	r5,SFEAT2 */
0x0000f3d7, 0xf400f829, /* f400f829 //C 0f3d7  1161 ces	pesf */
0x0000f3d8, 0x00000063, /* 00000063 //C 0f3d8  1162 db	99 */
0x0000f3d9, 0x00000070, /* 00000070 //C 0f3d9  1162 db	112 */
0x0000f3da, 0x00000075, /* 00000075 //C 0f3da  1162 db	117 */
0x0000f3db, 0x0000003a, /* 0000003a //C 0f3db  1162 db	58 */
0x0000f3dc, 0x00000020, /* 00000020 //C 0f3dc  1162 db	32 */
0x0000f3dd, 0x00000025, /* 00000025 //C 0f3dd  1162 db	37 */
0x0000f3de, 0x00000064, /* 00000064 //C 0f3de  1162 db	100 */
0x0000f3df, 0x0000002e, /* 0000002e //C 0f3df  1162 db	46 */
0x0000f3e0, 0x00000025, /* 00000025 //C 0f3e0  1162 db	37 */
0x0000f3e1, 0x00000064, /* 00000064 //C 0f3e1  1162 db	100 */
0x0000f3e2, 0x0000002e, /* 0000002e //C 0f3e2  1162 db	46 */
0x0000f3e3, 0x00000025, /* 00000025 //C 0f3e3  1162 db	37 */
0x0000f3e4, 0x00000064, /* 00000064 //C 0f3e4  1162 db	100 */
0x0000f3e5, 0x00000020, /* 00000020 //C 0f3e5  1162 db	32 */
0x0000f3e6, 0x00000066, /* 00000066 //C 0f3e6  1162 db	102 */
0x0000f3e7, 0x00000065, /* 00000065 //C 0f3e7  1162 db	101 */
0x0000f3e8, 0x00000061, /* 00000061 //C 0f3e8  1162 db	97 */
0x0000f3e9, 0x00000074, /* 00000074 //C 0f3e9  1162 db	116 */
0x0000f3ea, 0x00000031, /* 00000031 //C 0f3ea  1162 db	49 */
0x0000f3eb, 0x0000003a, /* 0000003a //C 0f3eb  1162 db	58 */
0x0000f3ec, 0x00000020, /* 00000020 //C 0f3ec  1162 db	32 */
0x0000f3ed, 0x00000025, /* 00000025 //C 0f3ed  1162 db	37 */
0x0000f3ee, 0x00000078, /* 00000078 //C 0f3ee  1162 db	120 */
0x0000f3ef, 0x00000020, /* 00000020 //C 0f3ef  1162 db	32 */
0x0000f3f0, 0x00000066, /* 00000066 //C 0f3f0  1162 db	102 */
0x0000f3f1, 0x00000065, /* 00000065 //C 0f3f1  1162 db	101 */
0x0000f3f2, 0x00000061, /* 00000061 //C 0f3f2  1162 db	97 */
0x0000f3f3, 0x00000074, /* 00000074 //C 0f3f3  1162 db	116 */
0x0000f3f4, 0x00000032, /* 00000032 //C 0f3f4  1162 db	50 */
0x0000f3f5, 0x0000003a, /* 0000003a //C 0f3f5  1162 db	58 */
0x0000f3f6, 0x00000020, /* 00000020 //C 0f3f6  1162 db	32 */
0x0000f3f7, 0x00000025, /* 00000025 //C 0f3f7  1162 db	37 */
0x0000f3f8, 0x00000078, /* 00000078 //C 0f3f8  1162 db	120 */
0x0000f3f9, 0x0000000a, /* 0000000a //C 0f3f9  1162 db	10 */
0x0000f3fa, 0x00000000, /* 00000000 //C 0f3fa  1162 db */
0x0000f3fb, 0x0ffd0000, /* 0ffd0000 //C 0f3fb  1163 pop	pc */
0x0000f3fc, 0x0ded0000, /* 0ded0000 //C 0f3fc  1168 push	lr */
0x0000f3fd, 0x01020040, /* 01020040 //C 0f3fd  1169 mvzl	r0,'@' */
0x0000f3fe, 0x0600ffff, /* 0600ffff //C 0f3fe  1170 st	r0,SIMIF */
0x0000f3ff, 0x01020073, /* 01020073 //C 0f3ff  1171 mvzl	r0,'s' */
0x0000f400, 0x0600ffff, /* 0600ffff //C 0f400  1172 st	r0,SIMIF */
0x0000f401, 0x0ffd0000, /* 0ffd0000 //C 0f401  1173 pop	pc */
0x0000f402, 0x0ded0000, /* 0ded0000 //C 0f402  1183 push	lr */
0x0000f403, 0x0d4d0000, /* 0d4d0000 //C 0f403  1184 push	r4 */
0x0000f404, 0x021b0000, /* 021b0000 //C 0f404  1186 sz	r1 */
0x0000f405, 0x21f2f409, /* 21f2f409 //C 0f405  1187 NZ jmp	div_dok */
0x0000f406, 0x00200000, /* 00200000 //C 0f406  1188 mov	r2,r0		; div by zero */
0x0000f407, 0x01320000, /* 01320000 //C 0f407  1189 mvzl	r3,0 */
0x0000f408, 0x01f2f41a, /* 01f2f41a //C 0f408  1190 jmp	div_ret */
0x0000f409, 0x01220000, /* 01220000 //C 0f409  1192 mvzl	r2,0		; Q= 0 */
0x0000f40a, 0x01320000, /* 01320000 //C 0f40a  1193 mvzl	r3,0		; R= 0 */
0x0000f40b, 0x01418000, /* 01418000 //C 0f40b  1194 mvh	r4,0x80000000	; m= 1<<31 */
0x0000f40c, 0x01400000, /* 01400000 //C 0f40c  1195 mvl	r4,0x80000000 */
0x0000f40d, 0x024b0000, /* 024b0000 //C 0f40d  1197 sz	r4 */
0x0000f40e, 0x11f2f41a, /* 11f2f41a //C 0f40e  1198 Z jmp	div_ret */
0x0000f40f, 0x02380000, /* 02380000 //C 0f40f  1199 shl	r3		; r<<= 1 */
0x0000f410, 0x000c0400, /* 000c0400 //C 0f410  1200 test	r0,r4		; if (n&m) */
0x0000f411, 0x213d0001, /* 213d0001 //C 0f411  1201 NZ or	r3,1		; r|= 1 */
0x0000f412, 0x00380100, /* 00380100 //C 0f412  1202 cmp	r3,r1		; if (r>=d) */
0x0000f413, 0x41f2f418, /* 41f2f418 //C 0f413  1203 LO jmp	div_cyc_next */
0x0000f414, 0x00360100, /* 00360100 //C 0f414  1204 sub	r3,r1		;r-= d */
0x0000f415, 0x002d0400, /* 002d0400 //C 0f415  1205 or	r2,r4		;q|= m */
0x0000f416, 0x01f2f418, /* 01f2f418 //C 0f416  1206 jmp	div_cyc_next */
0x0000f417, 0x01f2f40d, /* 01f2f40d //C 0f417  1207 jmp	div_cyc */
0x0000f418, 0x02490000, /* 02490000 //C 0f418  1209 shr	r4		; m>>= 1 */
0x0000f419, 0x01f2f40d, /* 01f2f40d //C 0f419  1210 jmp	div_cyc */
0x0000f41a, 0x0f4d0000, /* 0f4d0000 //C 0f41a  1212 pop	r4 */
0x0000f41b, 0x0ffd0000, /* 0ffd0000 //C 0f41b  1213 pop	pc */
0x0000f41c, 0x0ded0000, /* 0ded0000 //C 0f41c  1220 push	lr */
0x0000f41d, 0x0d1d0000, /* 0d1d0000 //C 0f41d  1221 push	r1 */
0x0000f41e, 0x0d2d0000, /* 0d2d0000 //C 0f41e  1222 push	r2 */
0x0000f41f, 0x0108e0ff, /* 0108e0ff //C 0f41f  1223 cmp	r0,99999999 */
0x0000f420, 0x91f2f42f, /* 91f2f42f //C 0f420  1224 UGT jmp	itobcd_bad */
0x0000f421, 0x0400f5b2, /* 0400f5b2 //C 0f421  1225 call	utoa */
0x0000f422, 0x01020000, /* 01020000 //C 0f422  1226 mvzl	r0,0 */
0x0000f423, 0x0112f5ea, /* 0112f5ea //C 0f423  1227 mvzl	r1,itoa_buffer */
0x0000f424, 0x0e210000, /* 0e210000 //C 0f424  1229 ld	r2,r1 */
0x0000f425, 0x022b0000, /* 022b0000 //C 0f425  1230 sz	r2 */
0x0000f426, 0x11f2f430, /* 11f2f430 //C 0f426  1231 jz	itobcd_ret */
0x0000f427, 0x01260030, /* 01260030 //C 0f427  1232 sub	r2,'0' */
0x0000f428, 0x02080000, /* 02080000 //C 0f428  1233 shl	r0 */
0x0000f429, 0x02080000, /* 02080000 //C 0f429  1234 shl	r0 */
0x0000f42a, 0x02080000, /* 02080000 //C 0f42a  1235 shl	r0 */
0x0000f42b, 0x02080000, /* 02080000 //C 0f42b  1236 shl	r0 */
0x0000f42c, 0x000d0200, /* 000d0200 //C 0f42c  1237 or	r0,r2 */
0x0000f42d, 0x01140001, /* 01140001 //C 0f42d  1238 inc	r1 */
0x0000f42e, 0x01f2f424, /* 01f2f424 //C 0f42e  1239 jmp	itobcd_cyc */
0x0000f42f, 0x01020000, /* 01020000 //C 0f42f  1241 mvzl	r0,0 */
0x0000f430, 0x0f2d0000, /* 0f2d0000 //C 0f430  1243 pop	r2 */
0x0000f431, 0x0f1d0000, /* 0f1d0000 //C 0f431  1244 pop	r1 */
0x0000f432, 0x0ffd0000, /* 0ffd0000 //C 0f432  1245 pop	pc */
0x0000f433, 0x01420000, /* 01420000 //C 0f433  1251 mvzl	r4,0 */
0x0000f434, 0x0108007f, /* 0108007f //C 0f434  1252 cmp	r0,0x7f */
0x0000f435, 0x90f00e00, /* 90f00e00 //C 0f435  1253 UGT ret */
0x0000f436, 0x0d0d0000, /* 0d0d0000 //C 0f436  1255 push	r0 */
0x0000f437, 0x0d1d0000, /* 0d1d0000 //C 0f437  1256 push	r1 */
0x0000f438, 0x02090000, /* 02090000 //C 0f438  1258 shr	r0 */
0x0000f439, 0x02090000, /* 02090000 //C 0f439  1259 shr	r0 */
0x0000f43a, 0x0112fb18, /* 0112fb18 //C 0f43a  1260 mvzl	r1,ascii2seg_table */
0x0000f43b, 0x0a400100, /* 0a400100 //C 0f43b  1261 ld	r4,r0,r1 */
0x0000f43c, 0x0f1d0000, /* 0f1d0000 //C 0f43c  1262 pop	r1 */
0x0000f43d, 0x0f0d0000, /* 0f0d0000 //C 0f43d  1263 pop	r0 */
0x0000f43e, 0x06414400, /* 06414400 //C 0f43e  1264 getbz	r4,r4,r0 */
0x0000f43f, 0x00f00e00, /* 00f00e00 //C 0f43f  1265 ret */
0x0000f440, 0x0d0d0000, /* 0d0d0000 //C 0f440  1275 push	r0 */
0x0000f441, 0x0d1d0000, /* 0d1d0000 //C 0f441  1276 push	r1 */
0x0000f442, 0x0d2d0000, /* 0d2d0000 //C 0f442  1277 push	r2 */
0x0000f443, 0x0d3d0000, /* 0d3d0000 //C 0f443  1278 push	r3 */
0x0000f444, 0x0d4d0000, /* 0d4d0000 //C 0f444  1279 push	r4 */
0x0000f445, 0x020b0000, /* 020b0000 //C 0f445  1281 sz	r0		; check pointers */
0x0000f446, 0x11f2f459, /* 11f2f459 //C 0f446  1282 jz	sup_ret */
0x0000f447, 0x021b0000, /* 021b0000 //C 0f447  1283 sz	r1 */
0x0000f448, 0x11f2f459, /* 11f2f459 //C 0f448  1284 jz	sup_ret */
0x0000f449, 0x01220000, /* 01220000 //C 0f449  1286 mvzl	r2,0		; byte index in input */
0x0000f44a, 0x0e300000, /* 0e300000 //C 0f44a  1287 ld	r3,r0		; pick next word */
0x0000f44b, 0x023b0000, /* 023b0000 //C 0f44b  1288 sz	r3		; is it EOS? */
0x0000f44c, 0x11f2f457, /* 11f2f457 //C 0f44c  1289 jz	sup_fin */
0x0000f44d, 0x06414302, /* 06414302 //C 0f44d  1291 getbz	r4,r3,r2	; pick byte */
0x0000f44e, 0x024b0000, /* 024b0000 //C 0f44e  1292 sz	r4		; check byte */
0x0000f44f, 0x11f2f455, /* 11f2f455 //C 0f44f  1293 jz	sup_next_word */
0x0000f450, 0x0c410000, /* 0c410000 //C 0f450  1294 st	r4,r1		; produce output */
0x0000f451, 0x01140001, /* 01140001 //C 0f451  1295 inc	r1 */
0x0000f452, 0x01240001, /* 01240001 //C 0f452  1296 inc	r2		; advance byte index */
0x0000f453, 0x01280004, /* 01280004 //C 0f453  1297 cmp	r2,4 */
0x0000f454, 0x21f2f44d, /* 21f2f44d //C 0f454  1298 NE jmp	sup_next_char */
0x0000f455, 0x01040001, /* 01040001 //C 0f455  1300 inc	r0 */
0x0000f456, 0x01f2f449, /* 01f2f449 //C 0f456  1301 jmp	sup_cyc */
0x0000f457, 0x01320000, /* 01320000 //C 0f457  1303 mvzl	r3,0		; gen EOS in output */
0x0000f458, 0x0c310000, /* 0c310000 //C 0f458  1304 st	r3,r1 */
0x0000f459, 0x0f4d0000, /* 0f4d0000 //C 0f459  1306 pop	r4 */
0x0000f45a, 0x0f3d0000, /* 0f3d0000 //C 0f45a  1307 pop	r3 */
0x0000f45b, 0x0f2d0000, /* 0f2d0000 //C 0f45b  1308 pop	r2 */
0x0000f45c, 0x0f1d0000, /* 0f1d0000 //C 0f45c  1309 pop	r1 */
0x0000f45d, 0x0f0d0000, /* 0f0d0000 //C 0f45d  1310 pop	r0 */
0x0000f45e, 0x00f00e00, /* 00f00e00 //C 0f45e  1311 ret */
0x0000f45f, 0x0d0d0000, /* 0d0d0000 //C 0f45f  1318 push	r0 */
0x0000f460, 0x0d1d0000, /* 0d1d0000 //C 0f460  1319 push	r1 */
0x0000f461, 0x0d2d0000, /* 0d2d0000 //C 0f461  1320 push	r2 */
0x0000f462, 0x0d3d0000, /* 0d3d0000 //C 0f462  1321 push	r3 */
0x0000f463, 0x0d4d0000, /* 0d4d0000 //C 0f463  1322 push	r4 */
0x0000f464, 0x0d5d0000, /* 0d5d0000 //C 0f464  1323 push	r5 */
0x0000f465, 0x0d6d0000, /* 0d6d0000 //C 0f465  1324 push	r6 */
0x0000f466, 0x020b0000, /* 020b0000 //C 0f466  1326 sz	r0		; check pointers */
0x0000f467, 0x11f2f486, /* 11f2f486 //C 0f467  1327 jz	sp_ret */
0x0000f468, 0x021b0000, /* 021b0000 //C 0f468  1328 sz	r1 */
0x0000f469, 0x11f2f486, /* 11f2f486 //C 0f469  1329 jz	sp_ret */
0x0000f46a, 0x01520000, /* 01520000 //C 0f46a  1330 mvzl	r5,0		; output byte index */
0x0000f46b, 0x01620000, /* 01620000 //C 0f46b  1331 mvzl	r6,0		; output word */
0x0000f46c, 0x01220000, /* 01220000 //C 0f46c  1333 mvzl	r2,0		; byte index in input */
0x0000f46d, 0x0e300000, /* 0e300000 //C 0f46d  1334 ld	r3,r0		; pick next word */
0x0000f46e, 0x023b0000, /* 023b0000 //C 0f46e  1335 sz	r3		; is it EOS? */
0x0000f46f, 0x11f2f480, /* 11f2f480 //C 0f46f  1336 jz	sp_fin */
0x0000f470, 0x06414302, /* 06414302 //C 0f470  1338 getbz	r4,r3,r2	; pick byte */
0x0000f471, 0x024b0000, /* 024b0000 //C 0f471  1339 sz	r4		; check byte */
0x0000f472, 0x11f2f47e, /* 11f2f47e //C 0f472  1340 jz	sp_next_word */
0x0000f473, 0x07610405, /* 07610405 //C 0f473  1342 putb	r6,r4,r5	; pack output word */
0x0000f474, 0x01540001, /* 01540001 //C 0f474  1343 inc	r5		; advance output byte index */
0x0000f475, 0x01580004, /* 01580004 //C 0f475  1344 cmp	r5,4		; is it full? */
0x0000f476, 0x21f2f47b, /* 21f2f47b //C 0f476  1345 jnz	sp_not_full */
0x0000f477, 0x0c610000, /* 0c610000 //C 0f477  1346 st	r6,r1		; if yes, store word in mem */
0x0000f478, 0x01520000, /* 01520000 //C 0f478  1347 mvzl	r5,0		; and restart word */
0x0000f479, 0x01620000, /* 01620000 //C 0f479  1348 mvzl	r6,0 */
0x0000f47a, 0x01140001, /* 01140001 //C 0f47a  1349 inc	r1		; and advance outout pointer */
0x0000f47b, 0x01240001, /* 01240001 //C 0f47b  1351 inc	r2		; advance input byte index */
0x0000f47c, 0x01280004, /* 01280004 //C 0f47c  1352 cmp	r2,4 */
0x0000f47d, 0x21f2f470, /* 21f2f470 //C 0f47d  1353 NE jmp	sp_next_char */
0x0000f47e, 0x01040001, /* 01040001 //C 0f47e  1355 inc	r0 */
0x0000f47f, 0x01f2f46c, /* 01f2f46c //C 0f47f  1356 jmp	sp_cyc */
0x0000f480, 0x025b0000, /* 025b0000 //C 0f480  1358 sz	r5 */
0x0000f481, 0x11f2f484, /* 11f2f484 //C 0f481  1359 jz	sp_word_flushed */
0x0000f482, 0x0c610000, /* 0c610000 //C 0f482  1361 st	r6,r1 */
0x0000f483, 0x01140001, /* 01140001 //C 0f483  1362 inc	r1 */
0x0000f484, 0x01320000, /* 01320000 //C 0f484  1364 mvzl	r3,0		; gen EOS in output */
0x0000f485, 0x0c310000, /* 0c310000 //C 0f485  1365 st	r3,r1 */
0x0000f486, 0x0f6d0000, /* 0f6d0000 //C 0f486  1367 pop	r6 */
0x0000f487, 0x0f5d0000, /* 0f5d0000 //C 0f487  1368 pop	r5 */
0x0000f488, 0x0f4d0000, /* 0f4d0000 //C 0f488  1369 pop	r4 */
0x0000f489, 0x0f3d0000, /* 0f3d0000 //C 0f489  1370 pop	r3 */
0x0000f48a, 0x0f2d0000, /* 0f2d0000 //C 0f48a  1371 pop	r2 */
0x0000f48b, 0x0f1d0000, /* 0f1d0000 //C 0f48b  1372 pop	r1 */
0x0000f48c, 0x0f0d0000, /* 0f0d0000 //C 0f48c  1373 pop	r0 */
0x0000f48d, 0x00f00e00, /* 00f00e00 //C 0f48d  1374 ret */
0x0000f48e, 0x0d3d0000, /* 0d3d0000 //C 0f48e  1384 push	r3 */
0x0000f48f, 0x0d4d0000, /* 0d4d0000 //C 0f48f  1385 push	r4 */
0x0000f490, 0x01220000, /* 01220000 //C 0f490  1387 mvzl	r2,0		; byte index re-start */
0x0000f491, 0x0e310000, /* 0e310000 //C 0f491  1388 ld	r3,r1		; get next word */
0x0000f492, 0x023b0000, /* 023b0000 //C 0f492  1389 sz	r3		; check for eof */
0x0000f493, 0x11f2f4a0, /* 11f2f4a0 //C 0f493  1390 jz	strchr_no	; eof string found */
0x0000f494, 0x06414302, /* 06414302 //C 0f494  1392 getbz	r4,r3,r2	; pick a byte */
0x0000f495, 0x024b0000, /* 024b0000 //C 0f495  1393 sz	r4		; is it zero? */
0x0000f496, 0x11f2f49c, /* 11f2f49c //C 0f496  1394 jz	strchr_word	; if yes, pick next word */
0x0000f497, 0x00480000, /* 00480000 //C 0f497  1395 cmp	r4,r0		; compare */
0x0000f498, 0x11f2f49e, /* 11f2f49e //C 0f498  1396 jz	strchr_yes	; found it */
0x0000f499, 0x01240001, /* 01240001 //C 0f499  1398 inc	r2		; advance byte index */
0x0000f49a, 0x01280004, /* 01280004 //C 0f49a  1399 cmp	r2,4		; check byte overflow */
0x0000f49b, 0x21f2f494, /* 21f2f494 //C 0f49b  1400 jnz	strchr_go	; no, overflow, go on */
0x0000f49c, 0x011a0001, /* 011a0001 //C 0f49c  1402 plus	r1,1		; go to next char */
0x0000f49d, 0x01f2f490, /* 01f2f490 //C 0f49d  1403 jmp	strchr_cyc */
0x0000f49e, 0x020c0000, /* 020c0000 //C 0f49e  1405 sec */
0x0000f49f, 0x01f2f4a2, /* 01f2f4a2 //C 0f49f  1406 jmp	strchr_ret */
0x0000f4a0, 0x01120000, /* 01120000 //C 0f4a0  1408 mvzl	r1,0 */
0x0000f4a1, 0x020d0000, /* 020d0000 //C 0f4a1  1409 clc */
0x0000f4a2, 0x0f4d0000, /* 0f4d0000 //C 0f4a2  1411 pop	r4 */
0x0000f4a3, 0x0f3d0000, /* 0f3d0000 //C 0f4a3  1412 pop	r3 */
0x0000f4a4, 0x00f00e00, /* 00f00e00 //C 0f4a4  1415 ret */
0x0000f4a5, 0x0ded0000, /* 0ded0000 //C 0f4a5  1426 push	lr		; Save used registers */
0x0000f4a6, 0x0d0d0000, /* 0d0d0000 //C 0f4a6  1427 push	r0		; and input parameters */
0x0000f4a7, 0x0d2d0000, /* 0d2d0000 //C 0f4a7  1429 push	r2 */
0x0000f4a8, 0x0d4d0000, /* 0d4d0000 //C 0f4a8  1430 push	r4 */
0x0000f4a9, 0x0d5d0000, /* 0d5d0000 //C 0f4a9  1431 push	r5 */
0x0000f4aa, 0x0d6d0000, /* 0d6d0000 //C 0f4aa  1432 push	r6 */
0x0000f4ab, 0x0d7d0000, /* 0d7d0000 //C 0f4ab  1433 push	r7		; byte idx in string 1 */
0x0000f4ac, 0x0d8d0000, /* 0d8d0000 //C 0f4ac  1434 push	r8		; byte idx in string 2 */
0x0000f4ad, 0x01720000, /* 01720000 //C 0f4ad  1435 mvzl	r7,0 */
0x0000f4ae, 0x01820000, /* 01820000 //C 0f4ae  1436 mvzl	r8,0 */
0x0000f4af, 0x0e200000, /* 0e200000 //C 0f4af  1438 ld	r2,r0		; Got one char from first str */
0x0000f4b0, 0x022b0000, /* 022b0000 //C 0f4b0  1439 sz	r2		; is it eos? */
0x0000f4b1, 0x11f2f4c0, /* 11f2f4c0 //C 0f4b1  1440 jz	streq_pick2	; if yes, go on */
0x0000f4b2, 0x06214207, /* 06214207 //C 0f4b2  1441 getbz	r2,r2,r7	; pick one byte */
0x0000f4b3, 0x022b0000, /* 022b0000 //C 0f4b3  1442 sz	r2		; is it 0? */
0x0000f4b4, 0x21f2f4c0, /* 21f2f4c0 //C 0f4b4  1443 jnz	streq_pick2	; if not, go on */
0x0000f4b5, 0x01740001, /* 01740001 //C 0f4b5  1444 inc	r7		; step to next byte */
0x0000f4b6, 0x01780004, /* 01780004 //C 0f4b6  1445 cmp	r7,4		; word is overflowed? */
0x0000f4b7, 0x11f2f4bc, /* 11f2f4bc //C 0f4b7  1446 jz	streq_p1ov */
0x0000f4b8, 0x0e200000, /* 0e200000 //C 0f4b8  1448 ld	r2,r0		; pick orig word, and */
0x0000f4b9, 0x06214207, /* 06214207 //C 0f4b9  1449 getbz	r2,r2,r7	; check next byte */
0x0000f4ba, 0x022b0000, /* 022b0000 //C 0f4ba  1450 sz	r2		; is it 0? */
0x0000f4bb, 0x21f2f4c0, /* 21f2f4c0 //C 0f4bb  1451 jnz	streq_pick2	; if not, go on */
0x0000f4bc, 0x01040001, /* 01040001 //C 0f4bc  1453 inc	r0		; if yes, move pointer */
0x0000f4bd, 0x01720000, /* 01720000 //C 0f4bd  1454 mvzl	r7,0		; and reset byte counter */
0x0000f4be, 0x0e200000, /* 0e200000 //C 0f4be  1455 ld	r2,r0		; get first byte of next word */
0x0000f4bf, 0x06214207, /* 06214207 //C 0f4bf  1456 getbz	r2,r2,r7 */
0x0000f4c0, 0x0e610000, /* 0e610000 //C 0f4c0  1459 ld	r6,r1		; pick from second string */
0x0000f4c1, 0x026b0000, /* 026b0000 //C 0f4c1  1460 sz	r6		; is it eos? */
0x0000f4c2, 0x11f2f4d1, /* 11f2f4d1 //C 0f4c2  1461 jz	streq_prep	; if yes, go to compare */
0x0000f4c3, 0x06614608, /* 06614608 //C 0f4c3  1462 getbz	r6,r6,r8	; pick a byte */
0x0000f4c4, 0x026b0000, /* 026b0000 //C 0f4c4  1463 sz	r6		; is it 0? */
0x0000f4c5, 0x21f2f4d1, /* 21f2f4d1 //C 0f4c5  1464 jnz	streq_prep	; if not, go to compare */
0x0000f4c6, 0x01840001, /* 01840001 //C 0f4c6  1465 inc	r8		; step to next byte */
0x0000f4c7, 0x01880004, /* 01880004 //C 0f4c7  1466 cmp	r8,4		; is word overflowed? */
0x0000f4c8, 0x11f2f4cd, /* 11f2f4cd //C 0f4c8  1467 jz	streq_p2ov */
0x0000f4c9, 0x0e610000, /* 0e610000 //C 0f4c9  1469 ld	r6,r1		; pick orig word, and */
0x0000f4ca, 0x06614608, /* 06614608 //C 0f4ca  1470 getbz	r6,r6,r8	; check next byte */
0x0000f4cb, 0x026b0000, /* 026b0000 //C 0f4cb  1471 sz	r6		; is it 0? */
0x0000f4cc, 0x21f2f4d1, /* 21f2f4d1 //C 0f4cc  1472 jnz	streq_prep	; if not, go on */
0x0000f4cd, 0x01140001, /* 01140001 //C 0f4cd  1474 inc	r1		; if yes, move pointer */
0x0000f4ce, 0x01820000, /* 01820000 //C 0f4ce  1475 mvzl	r8,0		; and reset byte counter */
0x0000f4cf, 0x0e610000, /* 0e610000 //C 0f4cf  1476 ld	r6,r1		; get next word */
0x0000f4d0, 0x06614608, /* 06614608 //C 0f4d0  1477 getbz	r6,r6,r8	; and pick first byte */
0x0000f4d1, 0x023b0000, /* 023b0000 //C 0f4d1  1480 sz	r3		; Prepare for comparing */
0x0000f4d2, 0x112d0020, /* 112d0020 //C 0f4d2  1481 Z1 or	r2,0x20		; if insensitive case */
0x0000f4d3, 0x023b0000, /* 023b0000 //C 0f4d3  1482 sz	r3 */
0x0000f4d4, 0x116d0020, /* 116d0020 //C 0f4d4  1483 Z1 or	r6,0x20 */
0x0000f4d5, 0x00280600, /* 00280600 //C 0f4d5  1484 cmp	r2,r6		; compare them */
0x0000f4d6, 0x21f2f4f0, /* 21f2f4f0 //C 0f4d6  1485 jnz	streq_no	; if differs: strings are not equal */
0x0000f4d7, 0x0e200000, /* 0e200000 //C 0f4d7  1487 ld	r2,r0		; Pick original (non-prepared) */
0x0000f4d8, 0x0e610000, /* 0e610000 //C 0f4d8  1488 ld	r6,r1		; chars to check EOS */
0x0000f4d9, 0x06214207, /* 06214207 //C 0f4d9  1489 getbz	r2,r2,r7 */
0x0000f4da, 0x06614608, /* 06614608 //C 0f4da  1490 getbz	r6,r6,r8 */
0x0000f4db, 0x022b0000, /* 022b0000 //C 0f4db  1491 sz	r2		; convert them to boolean */
0x0000f4dc, 0x21220001, /* 21220001 //C 0f4dc  1492 Z0 mvzl	r2,1		; values in R2,R6 */
0x0000f4dd, 0x11220000, /* 11220000 //C 0f4dd  1493 Z1 mvzl	r2,0		; and copy in R4,R5 */
0x0000f4de, 0x00400200, /* 00400200 //C 0f4de  1494 mov	r4,r2 */
0x0000f4df, 0x026b0000, /* 026b0000 //C 0f4df  1495 sz	r6 */
0x0000f4e0, 0x21620001, /* 21620001 //C 0f4e0  1496 Z0 mvzl	r6,1 */
0x0000f4e1, 0x11620000, /* 11620000 //C 0f4e1  1497 Z1 mvzl r6,0 */
0x0000f4e2, 0x00500600, /* 00500600 //C 0f4e2  1498 mov	r5,r6 */
0x0000f4e3, 0x004d0500, /* 004d0500 //C 0f4e3  1499 or	r4,r5		; if both are EOS: equal */
0x0000f4e4, 0x11f2f4f2, /* 11f2f4f2 //C 0f4e4  1500 jz	streq_yes */
0x0000f4e5, 0x002f0600, /* 002f0600 //C 0f4e5  1501 and 	r2,r6		; just one is EOS: not equal */
0x0000f4e6, 0x11f2f4f0, /* 11f2f4f0 //C 0f4e6  1502 jz	streq_no */
0x0000f4e7, 0x01740001, /* 01740001 //C 0f4e7  1505 inc	r7		; step byte count */
0x0000f4e8, 0x01780004, /* 01780004 //C 0f4e8  1506 cmp	r7,4		; if word overflows */
0x0000f4e9, 0x110a0001, /* 110a0001 //C 0f4e9  1507 Z plus	r0,1		; then step the pointer */
0x0000f4ea, 0x11720000, /* 11720000 //C 0f4ea  1508 Z mvzl	r7,0		; and reset the byte counter */
0x0000f4eb, 0x01840001, /* 01840001 //C 0f4eb  1510 inc	r8 */
0x0000f4ec, 0x01880004, /* 01880004 //C 0f4ec  1511 cmp	r8,4 */
0x0000f4ed, 0x111a0001, /* 111a0001 //C 0f4ed  1512 Z plus	r1,1 */
0x0000f4ee, 0x11820000, /* 11820000 //C 0f4ee  1513 Z mvzl	r8,0 */
0x0000f4ef, 0x01f2f4af, /* 01f2f4af //C 0f4ef  1514 jmp	streq_cyc */
0x0000f4f0, 0x020d0000, /* 020d0000 //C 0f4f0  1517 clc			; False result */
0x0000f4f1, 0x01f2f4f3, /* 01f2f4f3 //C 0f4f1  1518 jmp	streq_ret */
0x0000f4f2, 0x020c0000, /* 020c0000 //C 0f4f2  1521 sec			; True result */
0x0000f4f3, 0x0e610000, /* 0e610000 //C 0f4f3  1524 ld	r6,r1		; forward R1 to EOS */
0x0000f4f4, 0x026b0000, /* 026b0000 //C 0f4f4  1525 sz	r6 */
0x0000f4f5, 0x11f2f4f8, /* 11f2f4f8 //C 0f4f5  1526 jz	streq_ret_ret */
0x0000f4f6, 0x01140001, /* 01140001 //C 0f4f6  1527 inc	r1 */
0x0000f4f7, 0x01f2f4f3, /* 01f2f4f3 //C 0f4f7  1528 jmp	streq_ret */
0x0000f4f8, 0x0f8d0000, /* 0f8d0000 //C 0f4f8  1530 pop	r8 */
0x0000f4f9, 0x0f7d0000, /* 0f7d0000 //C 0f4f9  1531 pop	r7 */
0x0000f4fa, 0x0f6d0000, /* 0f6d0000 //C 0f4fa  1532 pop	r6 */
0x0000f4fb, 0x0f5d0000, /* 0f5d0000 //C 0f4fb  1533 pop	r5 */
0x0000f4fc, 0x0f4d0000, /* 0f4d0000 //C 0f4fc  1534 pop	r4 */
0x0000f4fd, 0x0f2d0000, /* 0f2d0000 //C 0f4fd  1535 pop	r2 */
0x0000f4fe, 0x0f0d0000, /* 0f0d0000 //C 0f4fe  1537 pop	r0 */
0x0000f4ff, 0x0ffd0000, /* 0ffd0000 //C 0f4ff  1538 pop	pc */
0x0000f500, 0x0ded0000, /* 0ded0000 //C 0f500  1546 push	lr */
0x0000f501, 0x0d1d0000, /* 0d1d0000 //C 0f501  1547 push	r1 */
0x0000f502, 0x0d3d0000, /* 0d3d0000 //C 0f502  1548 push	r3 */
0x0000f503, 0x01320001, /* 01320001 //C 0f503  1549 mvzl	r3,1 */
0x0000f504, 0x0400f4a5, /* 0400f4a5 //C 0f504  1550 call	str_cmp_eq */
0x0000f505, 0x0f3d0000, /* 0f3d0000 //C 0f505  1551 pop	r3 */
0x0000f506, 0x0f1d0000, /* 0f1d0000 //C 0f506  1552 pop	r1 */
0x0000f507, 0x0ffd0000, /* 0ffd0000 //C 0f507  1553 pop	pc */
0x0000f508, 0x0d1d0000, /* 0d1d0000 //C 0f508  1558 push	r1 */
0x0000f509, 0x0d3d0000, /* 0d3d0000 //C 0f509  1559 push	r3 */
0x0000f50a, 0x00100e00, /* 00100e00 //C 0f50a  1560 mov	r1,lr */
0x0000f50b, 0x01320001, /* 01320001 //C 0f50b  1561 mvzl	r3,1 */
0x0000f50c, 0x0400f4a5, /* 0400f4a5 //C 0f50c  1562 call	str_cmp_eq */
0x0000f50d, 0x0f3d0000, /* 0f3d0000 //C 0f50d  1563 pop	r3 */
0x0000f50e, 0x00e00100, /* 00e00100 //C 0f50e  1564 mov	lr,r1 */
0x0000f50f, 0x01ea0001, /* 01ea0001 //C 0f50f  1565 plus	lr,1 */
0x0000f510, 0x0f1d0000, /* 0f1d0000 //C 0f510  1566 pop	r1 */
0x0000f511, 0x00f00e00, /* 00f00e00 //C 0f511  1567 ret */
0x0000f512, 0x0ded0000, /* 0ded0000 //C 0f512  1574 push	lr */
0x0000f513, 0x0d1d0000, /* 0d1d0000 //C 0f513  1575 push	r1 */
0x0000f514, 0x0d3d0000, /* 0d3d0000 //C 0f514  1576 push	r3 */
0x0000f515, 0x01320000, /* 01320000 //C 0f515  1577 mvzl	r3,0 */
0x0000f516, 0x0400f4a5, /* 0400f4a5 //C 0f516  1578 call	str_cmp_eq */
0x0000f517, 0x0f3d0000, /* 0f3d0000 //C 0f517  1579 pop	r3 */
0x0000f518, 0x0f1d0000, /* 0f1d0000 //C 0f518  1580 pop	r1 */
0x0000f519, 0x0ffd0000, /* 0ffd0000 //C 0f519  1581 pop	pc */
0x0000f51a, 0x0d0d0000, /* 0d0d0000 //C 0f51a  1588 push	r0 */
0x0000f51b, 0x0d1d0000, /* 0d1d0000 //C 0f51b  1589 push	r1 */
0x0000f51c, 0x0d2d0000, /* 0d2d0000 //C 0f51c  1590 push	r2 */
0x0000f51d, 0x0d3d0000, /* 0d3d0000 //C 0f51d  1591 push	r3 */
0x0000f51e, 0x00100000, /* 00100000 //C 0f51e  1592 mov	r1,r0 */
0x0000f51f, 0x01220000, /* 01220000 //C 0f51f  1593 mvzl	r2,0 */
0x0000f520, 0x01420000, /* 01420000 //C 0f520  1594 mvzl	r4,0 */
0x0000f521, 0x020b0000, /* 020b0000 //C 0f521  1595 sz	r0		; check NULL pointer */
0x0000f522, 0x11f2f52e, /* 11f2f52e //C 0f522  1596 jz	p2_end */
0x0000f523, 0x0e310000, /* 0e310000 //C 0f523  1598 ld	r3,r1 */
0x0000f524, 0x023b0000, /* 023b0000 //C 0f524  1599 sz	r3 */
0x0000f525, 0x11f2f52e, /* 11f2f52e //C 0f525  1600 jz	p2_end */
0x0000f526, 0x06014302, /* 06014302 //C 0f526  1602 getbz	r0,r3,r2 */
0x0000f527, 0x020b0000, /* 020b0000 //C 0f527  1603 sz	r0 */
0x0000f528, 0x21440001, /* 21440001 //C 0f528  1604 NZ inc	r4 */
0x0000f529, 0x01240001, /* 01240001 //C 0f529  1605 inc	r2 */
0x0000f52a, 0x012c0003, /* 012c0003 //C 0f52a  1606 test	r2,3 */
0x0000f52b, 0x111a0001, /* 111a0001 //C 0f52b  1607 Z plus	r1,1 */
0x0000f52c, 0x11f2f523, /* 11f2f523 //C 0f52c  1608 Z jmp	p2_next */
0x0000f52d, 0x01f2f526, /* 01f2f526 //C 0f52d  1609 jmp	p2_cyc */
0x0000f52e, 0x0f3d0000, /* 0f3d0000 //C 0f52e  1611 pop	r3 */
0x0000f52f, 0x0f2d0000, /* 0f2d0000 //C 0f52f  1612 pop	r2 */
0x0000f530, 0x0f1d0000, /* 0f1d0000 //C 0f530  1613 pop	r1 */
0x0000f531, 0x0f0d0000, /* 0f0d0000 //C 0f531  1614 pop	r0 */
0x0000f532, 0x00f00e00, /* 00f00e00 //C 0f532  1615 ret */
0x0000f533, 0x0108002f, /* 0108002f //C 0f533  1623 cmp	r0,'/' */
0x0000f534, 0xa1f2f549, /* a1f2f549 //C 0f534  1624 LS jmp	hc2v_nok */
0x0000f535, 0x01080039, /* 01080039 //C 0f535  1625 cmp	r0,'9' */
0x0000f536, 0xa1f2f546, /* a1f2f546 //C 0f536  1626 LS jmp	hc2v_0_9 */
0x0000f537, 0x01080040, /* 01080040 //C 0f537  1627 cmp	r0,'@' */
0x0000f538, 0xa1f2f549, /* a1f2f549 //C 0f538  1628 LS jmp	hc2v_nok */
0x0000f539, 0x01080046, /* 01080046 //C 0f539  1629 cmp	r0,'F' */
0x0000f53a, 0xa1f2f543, /* a1f2f543 //C 0f53a  1630 LS jmp	hc2v_A_F */
0x0000f53b, 0x01080060, /* 01080060 //C 0f53b  1631 cmp	r0,'`' */
0x0000f53c, 0xa1f2f549, /* a1f2f549 //C 0f53c  1632 LS jmp	hc2v_nok */
0x0000f53d, 0x01080066, /* 01080066 //C 0f53d  1633 cmp	r0,'f' */
0x0000f53e, 0xa1f2f540, /* a1f2f540 //C 0f53e  1634 LS jmp	hc2v_a_f */
0x0000f53f, 0x01f2f549, /* 01f2f549 //C 0f53f  1635 jmp	hc2v_nok */
0x0000f540, 0x0104000a, /* 0104000a //C 0f540  1637 add	r0,10 */
0x0000f541, 0x01060061, /* 01060061 //C 0f541  1638 sub	r0,'a' */
0x0000f542, 0x01f2f547, /* 01f2f547 //C 0f542  1639 jmp	hc2v_ok */
0x0000f543, 0x0104000a, /* 0104000a //C 0f543  1641 add	r0,10 */
0x0000f544, 0x01060041, /* 01060041 //C 0f544  1642 sub	r0,'A' */
0x0000f545, 0x01f2f547, /* 01f2f547 //C 0f545  1643 jmp	hc2v_ok */
0x0000f546, 0x01060030, /* 01060030 //C 0f546  1645 sub	r0,'0' */
0x0000f547, 0x020c0000, /* 020c0000 //C 0f547  1647 sec */
0x0000f548, 0x00f00e00, /* 00f00e00 //C 0f548  1648 ret */
0x0000f549, 0x020d0000, /* 020d0000 //C 0f549  1650 clc */
0x0000f54a, 0x00f00e00, /* 00f00e00 //C 0f54a  1651 ret */
0x0000f54b, 0x0d1d0000, /* 0d1d0000 //C 0f54b  1658 push	r1 */
0x0000f54c, 0x010f000f, /* 010f000f //C 0f54c  1659 and	r0,0xf */
0x0000f54d, 0x0112f551, /* 0112f551 //C 0f54d  1660 mvzl	r1,v2hc_table */
0x0000f54e, 0x0a010000, /* 0a010000 //C 0f54e  1661 ld	r0,r1,r0 */
0x0000f54f, 0x0f1d0000, /* 0f1d0000 //C 0f54f  1662 pop	r1 */
0x0000f550, 0x00f00e00, /* 00f00e00 //C 0f550  1663 ret */
0x0000f551, 0x00000030, /* 00000030 //C 0f551  1664 db	48 */
0x0000f552, 0x00000031, /* 00000031 //C 0f552  1664 db	49 */
0x0000f553, 0x00000032, /* 00000032 //C 0f553  1664 db	50 */
0x0000f554, 0x00000033, /* 00000033 //C 0f554  1664 db	51 */
0x0000f555, 0x00000034, /* 00000034 //C 0f555  1664 db	52 */
0x0000f556, 0x00000035, /* 00000035 //C 0f556  1664 db	53 */
0x0000f557, 0x00000036, /* 00000036 //C 0f557  1664 db	54 */
0x0000f558, 0x00000037, /* 00000037 //C 0f558  1664 db	55 */
0x0000f559, 0x00000038, /* 00000038 //C 0f559  1664 db	56 */
0x0000f55a, 0x00000039, /* 00000039 //C 0f55a  1664 db	57 */
0x0000f55b, 0x00000041, /* 00000041 //C 0f55b  1664 db	65 */
0x0000f55c, 0x00000042, /* 00000042 //C 0f55c  1664 db	66 */
0x0000f55d, 0x00000043, /* 00000043 //C 0f55d  1664 db	67 */
0x0000f55e, 0x00000044, /* 00000044 //C 0f55e  1664 db	68 */
0x0000f55f, 0x00000045, /* 00000045 //C 0f55f  1664 db	69 */
0x0000f560, 0x00000046, /* 00000046 //C 0f560  1664 db	70 */
0x0000f561, 0x00000000, /* 00000000 //C 0f561  1664 db */
0x0000f562, 0x0ded0000, /* 0ded0000 //C 0f562  1671 push	lr */
0x0000f563, 0x0400f54b, /* 0400f54b //C 0f563  1672 call	value2Hexchar */
0x0000f564, 0x010d0020, /* 010d0020 //C 0f564  1673 or	r0,0x20 */
0x0000f565, 0x0ffd0000, /* 0ffd0000 //C 0f565  1674 pop	pc */
0x0000f566, 0x0ded0000, /* 0ded0000 //C 0f566  1682 push	lr */
0x0000f567, 0x0d2d0000, /* 0d2d0000 //C 0f567  1683 push	r2 */
0x0000f568, 0x0d3d0000, /* 0d3d0000 //C 0f568  1684 push	r3 */
0x0000f569, 0x0d4d0000, /* 0d4d0000 //C 0f569  1685 push	r4 */
0x0000f56a, 0x0d5d0000, /* 0d5d0000 //C 0f56a  1686 push	r5 */
0x0000f56b, 0x01120000, /* 01120000 //C 0f56b  1687 mvzl	r1,0		; return value */
0x0000f56c, 0x01320000, /* 01320000 //C 0f56c  1688 mvzl	r3,0		; index */
0x0000f56d, 0x01520000, /* 01520000 //C 0f56d  1690 mvzl	r5,0 */
0x0000f56e, 0x0b438000, /* 0b438000 //C 0f56e  1691 ld	r4,r3+,r0	; pick a char */
0x0000f56f, 0x024b0000, /* 024b0000 //C 0f56f  1692 sz	r4		; check eof string */
0x0000f570, 0x11f2f58c, /* 11f2f58c //C 0f570  1693 jz	htoi_eos */
0x0000f571, 0x06214405, /* 06214405 //C 0f571  1695 getbz	r2,r4,r5 */
0x0000f572, 0x022b0000, /* 022b0000 //C 0f572  1696 sz	r2 */
0x0000f573, 0x11f2f56d, /* 11f2f56d //C 0f573  1697 jz	htoi_cyc */
0x0000f574, 0x0128002e, /* 0128002e //C 0f574  1698 cmp	r2,'.'		; skip separators */
0x0000f575, 0x11f2f586, /* 11f2f586 //C 0f575  1699 jz	htoi_next */
0x0000f576, 0x0128005f, /* 0128005f //C 0f576  1700 cmp	r2,'_' */
0x0000f577, 0x11f2f586, /* 11f2f586 //C 0f577  1701 jz	htoi_next */
0x0000f578, 0x0128002d, /* 0128002d //C 0f578  1702 cmp	r2,'-' */
0x0000f579, 0x11f2f586, /* 11f2f586 //C 0f579  1703 jz	htoi_next */
0x0000f57a, 0x0d0d0000, /* 0d0d0000 //C 0f57a  1704 push	r0 */
0x0000f57b, 0x00000200, /* 00000200 //C 0f57b  1705 mov	r0,r2 */
0x0000f57c, 0x0400f533, /* 0400f533 //C 0f57c  1706 call	hexchar2value */
0x0000f57d, 0x00200000, /* 00200000 //C 0f57d  1707 mov	r2,r0 */
0x0000f57e, 0x0f0d0000, /* 0f0d0000 //C 0f57e  1708 pop	r0 */
0x0000f57f, 0x41f2f58a, /* 41f2f58a //C 0f57f  1709 C0 jmp	htoi_nok */
0x0000f580, 0x02180000, /* 02180000 //C 0f580  1710 shl	r1 */
0x0000f581, 0x02180000, /* 02180000 //C 0f581  1711 shl	r1 */
0x0000f582, 0x02180000, /* 02180000 //C 0f582  1712 shl	r1 */
0x0000f583, 0x02180000, /* 02180000 //C 0f583  1713 shl	r1 */
0x0000f584, 0x012f000f, /* 012f000f //C 0f584  1714 and	r2,0xf */
0x0000f585, 0x001d0200, /* 001d0200 //C 0f585  1715 or	r1,r2 */
0x0000f586, 0x01540001, /* 01540001 //C 0f586  1717 inc	r5 */
0x0000f587, 0x01580004, /* 01580004 //C 0f587  1718 cmp	r5,4 */
0x0000f588, 0x11f2f56d, /* 11f2f56d //C 0f588  1719 jz	htoi_cyc */
0x0000f589, 0x01f2f571, /* 01f2f571 //C 0f589  1720 jmp	htoi_byte */
0x0000f58a, 0x020d0000, /* 020d0000 //C 0f58a  1722 clc */
0x0000f58b, 0x01f2f58f, /* 01f2f58f //C 0f58b  1723 jmp	htoi_ret */
0x0000f58c, 0x01380001, /* 01380001 //C 0f58c  1725 cmp	r3,1 */
0x0000f58d, 0x920d0000, /* 920d0000 //C 0f58d  1726 HI clc */
0x0000f58e, 0xa20c0000, /* a20c0000 //C 0f58e  1727 LS sec */
0x0000f58f, 0x0f5d0000, /* 0f5d0000 //C 0f58f  1729 pop	r5 */
0x0000f590, 0x0f4d0000, /* 0f4d0000 //C 0f590  1730 pop	r4 */
0x0000f591, 0x0f3d0000, /* 0f3d0000 //C 0f591  1731 pop	r3 */
0x0000f592, 0x0f2d0000, /* 0f2d0000 //C 0f592  1732 pop	r2 */
0x0000f593, 0x0ffd0000, /* 0ffd0000 //C 0f593  1733 pop	pc */
0x0000f594, 0x0ded0000, /* 0ded0000 //C 0f594  1740 push	lr */
0x0000f595, 0x0d0d0000, /* 0d0d0000 //C 0f595  1741 push	r0 */
0x0000f596, 0x0d1d0000, /* 0d1d0000 //C 0f596  1742 push	r1 */
0x0000f597, 0x020b0000, /* 020b0000 //C 0f597  1744 sz	r0 */
0x0000f598, 0x61f2f5a0, /* 61f2f5a0 //C 0f598  1745 S0 jmp	itoa_pos */
0x0000f599, 0x0112002d, /* 0112002d //C 0f599  1747 mvzl	r1,'-' */
0x0000f59a, 0x0610f5ea, /* 0610f5ea //C 0f59a  1748 st	r1,itoa_buffer */
0x0000f59b, 0x0112f5ea, /* 0112f5ea //C 0f59b  1749 mvzl	r1,itoa_buffer */
0x0000f59c, 0x01140001, /* 01140001 //C 0f59c  1750 inc	r1 */
0x0000f59d, 0x02050000, /* 02050000 //C 0f59d  1751 neg	r0 */
0x0000f59e, 0x0400f5c1, /* 0400f5c1 //C 0f59e  1752 call	bin2asc */
0x0000f59f, 0x01f2f5a2, /* 01f2f5a2 //C 0f59f  1753 jmp	itoa_ret */
0x0000f5a0, 0x0112f5ea, /* 0112f5ea //C 0f5a0  1755 mvzl	r1,itoa_buffer */
0x0000f5a1, 0x0400f5c1, /* 0400f5c1 //C 0f5a1  1757 call	bin2asc */
0x0000f5a2, 0x0f1d0000, /* 0f1d0000 //C 0f5a2  1760 pop	r1 */
0x0000f5a3, 0x0f0d0000, /* 0f0d0000 //C 0f5a3  1761 pop	r0 */
0x0000f5a4, 0x0ffd0000, /* 0ffd0000 //C 0f5a4  1762 pop	pc */
0x0000f5a5, 0x0ded0000, /* 0ded0000 //C 0f5a5  1769 push	lr */
0x0000f5a6, 0x0d1d0000, /* 0d1d0000 //C 0f5a6  1770 push	r1 */
0x0000f5a7, 0x020b0000, /* 020b0000 //C 0f5a7  1771 sz	r0 */
0x0000f5a8, 0x61f2f5ab, /* 61f2f5ab //C 0f5a8  1772 S0 jmp	itosa_pos */
0x0000f5a9, 0x0400f594, /* 0400f594 //C 0f5a9  1774 call	itoa */
0x0000f5aa, 0x01f2f5b0, /* 01f2f5b0 //C 0f5aa  1775 jmp	itosa_ret */
0x0000f5ab, 0x0112002b, /* 0112002b //C 0f5ab  1777 mvzl	r1,'+' */
0x0000f5ac, 0x0610f5ea, /* 0610f5ea //C 0f5ac  1778 st	r1,itoa_buffer */
0x0000f5ad, 0x0112f5ea, /* 0112f5ea //C 0f5ad  1779 mvzl	r1,itoa_buffer */
0x0000f5ae, 0x01140001, /* 01140001 //C 0f5ae  1780 inc	r1 */
0x0000f5af, 0x0400f5c1, /* 0400f5c1 //C 0f5af  1781 call	bin2asc */
0x0000f5b0, 0x0f1d0000, /* 0f1d0000 //C 0f5b0  1783 pop	r1 */
0x0000f5b1, 0x0ffd0000, /* 0ffd0000 //C 0f5b1  1784 pop	pc */
0x0000f5b2, 0x0ded0000, /* 0ded0000 //C 0f5b2  1791 push	lr */
0x0000f5b3, 0x0d1d0000, /* 0d1d0000 //C 0f5b3  1792 push	r1 */
0x0000f5b4, 0x0112f5ea, /* 0112f5ea //C 0f5b4  1793 mvzl	r1,itoa_buffer */
0x0000f5b5, 0x0400f5c1, /* 0400f5c1 //C 0f5b5  1794 call	bin2asc */
0x0000f5b6, 0x0f1d0000, /* 0f1d0000 //C 0f5b6  1795 pop	r1 */
0x0000f5b7, 0x0ffd0000, /* 0ffd0000 //C 0f5b7  1796 pop	pc */
0x0000f5b8, 0x0ded0000, /* 0ded0000 //C 0f5b8  1803 push	lr */
0x0000f5b9, 0x0d1d0000, /* 0d1d0000 //C 0f5b9  1804 push	r1 */
0x0000f5ba, 0x0112002b, /* 0112002b //C 0f5ba  1805 mvzl	r1,'+' */
0x0000f5bb, 0x0610f5ea, /* 0610f5ea //C 0f5bb  1806 st	r1,itoa_buffer */
0x0000f5bc, 0x0112f5ea, /* 0112f5ea //C 0f5bc  1807 mvzl	r1,itoa_buffer */
0x0000f5bd, 0x01140001, /* 01140001 //C 0f5bd  1808 inc	r1 */
0x0000f5be, 0x0400f5c1, /* 0400f5c1 //C 0f5be  1809 call	bin2asc */
0x0000f5bf, 0x0f1d0000, /* 0f1d0000 //C 0f5bf  1810 pop	r1 */
0x0000f5c0, 0x0ffd0000, /* 0ffd0000 //C 0f5c0  1811 pop	pc */
0x0000f5c1, 0x0ded0000, /* 0ded0000 //C 0f5c1  1818 push	lr */
0x0000f5c2, 0x0d0d0000, /* 0d0d0000 //C 0f5c2  1819 push	r0 */
0x0000f5c3, 0x0d1d0000, /* 0d1d0000 //C 0f5c3  1820 push	r1 */
0x0000f5c4, 0x0d2d0000, /* 0d2d0000 //C 0f5c4  1821 push	r2 */
0x0000f5c5, 0x0d3d0000, /* 0d3d0000 //C 0f5c5  1822 push	r3 */
0x0000f5c6, 0x0dad0000, /* 0dad0000 //C 0f5c6  1823 push	r10 */
0x0000f5c7, 0x0dbd0000, /* 0dbd0000 //C 0f5c7  1824 push	r11 */
0x0000f5c8, 0x0dcd0000, /* 0dcd0000 //C 0f5c8  1825 push	r12 */
0x0000f5c9, 0x00c00100, /* 00c00100 //C 0f5c9  1827 mov	r12,r1		; pointer to output buffer */
0x0000f5ca, 0x01b2f60b, /* 01b2f60b //C 0f5ca  1828 mvzl	r11,itoa_divs	; pointer to dividers */
0x0000f5cb, 0x01a20000, /* 01a20000 //C 0f5cb  1829 mvzl	r10,0		; bool: first non-zero char found */
0x0000f5cc, 0x0cac0000, /* 0cac0000 //C 0f5cc  1830 st	r10,r12		; start to produce an empty string */
0x0000f5cd, 0x0e1b0000, /* 0e1b0000 //C 0f5cd  1832 ld	r1,r11		; get next divider */
0x0000f5ce, 0x021b0000, /* 021b0000 //C 0f5ce  1833 sz	r1		; if 0, then */
0x0000f5cf, 0x11f2f5e2, /* 11f2f5e2 //C 0f5cf  1834 jz	b2a_ret		; finish */
0x0000f5d0, 0x01180001, /* 01180001 //C 0f5d0  1835 cmp	r1,1		; last divider? */
0x0000f5d1, 0x11a20001, /* 11a20001 //C 0f5d1  1836 EQ mvzl	r10,1		; always print last char */
0x0000f5d2, 0x0400f402, /* 0400f402 //C 0f5d2  1837 call	div		; R2,R3= R0/R1 */
0x0000f5d3, 0x022b0000, /* 022b0000 //C 0f5d3  1838 sz	r2		; is the result zero? */
0x0000f5d4, 0x11f2f5df, /* 11f2f5df //C 0f5d4  1839 jz	b2a_f0 */
0x0000f5d5, 0x01a20001, /* 01a20001 //C 0f5d5  1841 mvzl	r10,1		; non-zero: start to print */
0x0000f5d6, 0x00000200, /* 00000200 //C 0f5d6  1843 mov	r0,r2		; convert result to ASCII char */
0x0000f5d7, 0x0400f562, /* 0400f562 //C 0f5d7  1844 call	value2hexchar */
0x0000f5d8, 0x0c0c0000, /* 0c0c0000 //C 0f5d8  1845 st	r0,r12		; and store it in buffer */
0x0000f5d9, 0x01c40001, /* 01c40001 //C 0f5d9  1846 inc	r12		; inc buf ptr */
0x0000f5da, 0x01020000, /* 01020000 //C 0f5da  1847 mvzl	r0,0		; put 0 after last char */
0x0000f5db, 0x0c0c0000, /* 0c0c0000 //C 0f5db  1848 st	r0,r12 */
0x0000f5dc, 0x00000300, /* 00000300 //C 0f5dc  1850 mov	r0,r3		; continue with the reminder */
0x0000f5dd, 0x01b40001, /* 01b40001 //C 0f5dd  1851 inc	r11		; and next divider */
0x0000f5de, 0x01f2f5cd, /* 01f2f5cd //C 0f5de  1852 jmp	b2a_cyc */
0x0000f5df, 0x02ab0000, /* 02ab0000 //C 0f5df  1854 sz	r10		; just zeros so far? */
0x0000f5e0, 0x21f2f5d6, /* 21f2f5d6 //C 0f5e0  1855 jnz	b2a_store	; no, print */
0x0000f5e1, 0x01f2f5dc, /* 01f2f5dc //C 0f5e1  1856 jmp	b2a_next */
0x0000f5e2, 0x0fcd0000, /* 0fcd0000 //C 0f5e2  1858 pop	r12 */
0x0000f5e3, 0x0fbd0000, /* 0fbd0000 //C 0f5e3  1859 pop	r11 */
0x0000f5e4, 0x0fad0000, /* 0fad0000 //C 0f5e4  1860 pop	r10 */
0x0000f5e5, 0x0f3d0000, /* 0f3d0000 //C 0f5e5  1861 pop	r3 */
0x0000f5e6, 0x0f2d0000, /* 0f2d0000 //C 0f5e6  1862 pop	r2 */
0x0000f5e7, 0x0f1d0000, /* 0f1d0000 //C 0f5e7  1863 pop	r1 */
0x0000f5e8, 0x0f0d0000, /* 0f0d0000 //C 0f5e8  1864 pop	r0 */
0x0000f5e9, 0x0ffd0000, /* 0ffd0000 //C 0f5e9  1865 pop	pc */
0x0000f5ea, 0x00000000, /* 00000000 //C 0f5ea  1867 itoa_buffer:	ds	33 */
0x0000f60b, 0x3b9aca00, /* 3b9aca00 //C 0f60b  1869 dd	1000000000 */
0x0000f60c, 0x05f5e100, /* 05f5e100 //C 0f60c  1870 dd	100000000 */
0x0000f60d, 0x00989680, /* 00989680 //C 0f60d  1871 dd	10000000 */
0x0000f60e, 0x000f4240, /* 000f4240 //C 0f60e  1872 dd	1000000 */
0x0000f60f, 0x000186a0, /* 000186a0 //C 0f60f  1873 dd	100000 */
0x0000f610, 0x00002710, /* 00002710 //C 0f610  1874 dd	10000 */
0x0000f611, 0x000003e8, /* 000003e8 //C 0f611  1875 dd	1000 */
0x0000f612, 0x00000064, /* 00000064 //C 0f612  1876 dd	100 */
0x0000f613, 0x0000000a, /* 0000000a //C 0f613  1877 dd	10 */
0x0000f614, 0x00000001, /* 00000001 //C 0f614  1878 dd	1 */
0x0000f615, 0x00000000, /* 00000000 //C 0f615  1879 dd	0 */
0x0000f616, 0x0d0d0000, /* 0d0d0000 //C 0f616  1889 push	r0 */
0x0000f617, 0x0d1d0000, /* 0d1d0000 //C 0f617  1890 push	r1 */
0x0000f618, 0x0d2d0000, /* 0d2d0000 //C 0f618  1891 push	r2 */
0x0000f619, 0x0d3d0000, /* 0d3d0000 //C 0f619  1892 push	r3 */
0x0000f61a, 0x0d4d0000, /* 0d4d0000 //C 0f61a  1893 push	r4 */
0x0000f61b, 0x0d5d0000, /* 0d5d0000 //C 0f61b  1894 push	r5 */
0x0000f61c, 0x0112f5ea, /* 0112f5ea //C 0f61c  1895 mvzl	r1,itoa_buffer	; output ptr */
0x0000f61d, 0x01220000, /* 01220000 //C 0f61d  1896 mvzl	r2,0		; is printing started */
0x0000f61e, 0x01320007, /* 01320007 //C 0f61e  1897 mvzl	r3,7		; cycle variable */
0x0000f61f, 0x0152f551, /* 0152f551 //C 0f61f  1898 mvzl	r5,v2hc_table */
0x0000f620, 0x01420000, /* 01420000 //C 0f620  1900 mvzl	r4,0		; pick next char to R4 */
0x0000f621, 0x02080000, /* 02080000 //C 0f621  1901 shl	r0 */
0x0000f622, 0x02470000, /* 02470000 //C 0f622  1902 rol	r4 */
0x0000f623, 0x02080000, /* 02080000 //C 0f623  1903 shl	r0 */
0x0000f624, 0x02470000, /* 02470000 //C 0f624  1904 rol	r4 */
0x0000f625, 0x02080000, /* 02080000 //C 0f625  1905 shl	r0 */
0x0000f626, 0x02470000, /* 02470000 //C 0f626  1906 rol	r4 */
0x0000f627, 0x02080000, /* 02080000 //C 0f627  1907 shl	r0 */
0x0000f628, 0x02470000, /* 02470000 //C 0f628  1908 rol	r4 */
0x0000f629, 0x023b0000, /* 023b0000 //C 0f629  1909 sz	r3		; last char is always printed */
0x0000f62a, 0x11f2f630, /* 11f2f630 //C 0f62a  1910 jz	utoh_print */
0x0000f62b, 0x022b0000, /* 022b0000 //C 0f62b  1911 sz	r2		; printing? */
0x0000f62c, 0x21f2f630, /* 21f2f630 //C 0f62c  1912 true	utoh_print */
0x0000f62d, 0x024b0000, /* 024b0000 //C 0f62d  1913 sz	r4		; should start print? */
0x0000f62e, 0x11f2f636, /* 11f2f636 //C 0f62e  1914 jz	utoh_next */
0x0000f62f, 0x01220001, /* 01220001 //C 0f62f  1915 mvzl	r2,1 */
0x0000f630, 0x0a450400, /* 0a450400 //C 0f630  1917 ld	r4,r5,r4	; uppercase hex char */
0x0000f631, 0x014d0020, /* 014d0020 //C 0f631  1918 or	r4,0x20		; convert to lowercase */
0x0000f632, 0x0c410000, /* 0c410000 //C 0f632  1919 st	r4,r1 */
0x0000f633, 0x01140001, /* 01140001 //C 0f633  1920 inc	r1 */
0x0000f634, 0x01420000, /* 01420000 //C 0f634  1921 mvzl	r4,0 */
0x0000f635, 0x0c410000, /* 0c410000 //C 0f635  1922 st	r4,r1 */
0x0000f636, 0x023b0000, /* 023b0000 //C 0f636  1924 sz	r3 */
0x0000f637, 0x11f2f63a, /* 11f2f63a //C 0f637  1925 jz	utoh_ret */
0x0000f638, 0x0134ffff, /* 0134ffff //C 0f638  1926 dec	r3 */
0x0000f639, 0x01f2f620, /* 01f2f620 //C 0f639  1927 jmp	utoh_cyc */
0x0000f63a, 0x0f5d0000, /* 0f5d0000 //C 0f63a  1929 pop	r5 */
0x0000f63b, 0x0f4d0000, /* 0f4d0000 //C 0f63b  1930 pop	r4 */
0x0000f63c, 0x0f3d0000, /* 0f3d0000 //C 0f63c  1931 pop	r3 */
0x0000f63d, 0x0f2d0000, /* 0f2d0000 //C 0f63d  1932 pop	r2 */
0x0000f63e, 0x0f1d0000, /* 0f1d0000 //C 0f63e  1933 pop	r1 */
0x0000f63f, 0x0f0d0000, /* 0f0d0000 //C 0f63f  1934 pop	r0 */
0x0000f640, 0x00f00e00, /* 00f00e00 //C 0f640  1935 ret */
0x0000f641, 0x0d0d0000, /* 0d0d0000 //C 0f641  1939 push	r0 */
0x0000f642, 0x0d1d0000, /* 0d1d0000 //C 0f642  1940 push	r1 */
0x0000f643, 0x0d2d0000, /* 0d2d0000 //C 0f643  1941 push	r2 */
0x0000f644, 0x0d3d0000, /* 0d3d0000 //C 0f644  1942 push	r3 */
0x0000f645, 0x0d4d0000, /* 0d4d0000 //C 0f645  1943 push	r4 */
0x0000f646, 0x0112f5ea, /* 0112f5ea //C 0f646  1944 mvzl	r1,itoa_buffer	; output ptr */
0x0000f647, 0x01320007, /* 01320007 //C 0f647  1945 mvzl	r3,7		; cycle variable */
0x0000f648, 0x0122f551, /* 0122f551 //C 0f648  1946 mvzl	r2,v2hc_table */
0x0000f649, 0x01420000, /* 01420000 //C 0f649  1948 mvzl	r4,0		; pick next char to R4 */
0x0000f64a, 0x02080000, /* 02080000 //C 0f64a  1949 shl	r0 */
0x0000f64b, 0x02470000, /* 02470000 //C 0f64b  1950 rol	r4 */
0x0000f64c, 0x02080000, /* 02080000 //C 0f64c  1951 shl	r0 */
0x0000f64d, 0x02470000, /* 02470000 //C 0f64d  1952 rol	r4 */
0x0000f64e, 0x02080000, /* 02080000 //C 0f64e  1953 shl	r0 */
0x0000f64f, 0x02470000, /* 02470000 //C 0f64f  1954 rol	r4 */
0x0000f650, 0x02080000, /* 02080000 //C 0f650  1955 shl	r0 */
0x0000f651, 0x02470000, /* 02470000 //C 0f651  1956 rol	r4 */
0x0000f652, 0x0a420400, /* 0a420400 //C 0f652  1957 ld	r4,r2,r4	; uppercase hex char */
0x0000f653, 0x014d0020, /* 014d0020 //C 0f653  1958 or	r4,0x20		; convert to lowercase */
0x0000f654, 0x0c410000, /* 0c410000 //C 0f654  1959 st	r4,r1 */
0x0000f655, 0x01140001, /* 01140001 //C 0f655  1960 inc	r1 */
0x0000f656, 0x01420000, /* 01420000 //C 0f656  1961 mvzl	r4,0 */
0x0000f657, 0x0c410000, /* 0c410000 //C 0f657  1962 st	r4,r1 */
0x0000f658, 0x023b0000, /* 023b0000 //C 0f658  1964 sz	r3 */
0x0000f659, 0x11f2f65c, /* 11f2f65c //C 0f659  1965 jz	utoh32_ret */
0x0000f65a, 0x0134ffff, /* 0134ffff //C 0f65a  1966 dec	r3 */
0x0000f65b, 0x01f2f649, /* 01f2f649 //C 0f65b  1967 jmp	utoh32_cyc */
0x0000f65c, 0x0f4d0000, /* 0f4d0000 //C 0f65c  1969 pop	r4 */
0x0000f65d, 0x0f3d0000, /* 0f3d0000 //C 0f65d  1970 pop	r3 */
0x0000f65e, 0x0f2d0000, /* 0f2d0000 //C 0f65e  1971 pop	r2 */
0x0000f65f, 0x0f1d0000, /* 0f1d0000 //C 0f65f  1972 pop	r1 */
0x0000f660, 0x0f0d0000, /* 0f0d0000 //C 0f660  1973 pop	r0 */
0x0000f661, 0x00f00e00, /* 00f00e00 //C 0f661  1974 ret */
0x0000f662, 0x0d0d0000, /* 0d0d0000 //C 0f662  1978 push	r0 */
0x0000f663, 0x0d1d0000, /* 0d1d0000 //C 0f663  1979 push	r1 */
0x0000f664, 0x0d2d0000, /* 0d2d0000 //C 0f664  1980 push	r2 */
0x0000f665, 0x0d3d0000, /* 0d3d0000 //C 0f665  1981 push	r3 */
0x0000f666, 0x0d4d0000, /* 0d4d0000 //C 0f666  1982 push	r4 */
0x0000f667, 0x0112f5ea, /* 0112f5ea //C 0f667  1983 mvzl	r1,itoa_buffer	; output ptr */
0x0000f668, 0x01320007, /* 01320007 //C 0f668  1984 mvzl	r3,7		; cycle variable */
0x0000f669, 0x0122f551, /* 0122f551 //C 0f669  1985 mvzl	r2,v2hc_table */
0x0000f66a, 0x01380003, /* 01380003 //C 0f66a  1987 cmp	r3,3 */
0x0000f66b, 0x1142005f, /* 1142005f //C 0f66b  1988 Z mvzl	r4,'_' */
0x0000f66c, 0x1c410000, /* 1c410000 //C 0f66c  1989 Z st	r4,r1 */
0x0000f66d, 0x11140001, /* 11140001 //C 0f66d  1990 Z inc	r1 */
0x0000f66e, 0x01420000, /* 01420000 //C 0f66e  1991 mvzl	r4,0		; pick next char to R4 */
0x0000f66f, 0x02080000, /* 02080000 //C 0f66f  1992 shl	r0 */
0x0000f670, 0x02470000, /* 02470000 //C 0f670  1993 rol	r4 */
0x0000f671, 0x02080000, /* 02080000 //C 0f671  1994 shl	r0 */
0x0000f672, 0x02470000, /* 02470000 //C 0f672  1995 rol	r4 */
0x0000f673, 0x02080000, /* 02080000 //C 0f673  1996 shl	r0 */
0x0000f674, 0x02470000, /* 02470000 //C 0f674  1997 rol	r4 */
0x0000f675, 0x02080000, /* 02080000 //C 0f675  1998 shl	r0 */
0x0000f676, 0x02470000, /* 02470000 //C 0f676  1999 rol	r4 */
0x0000f677, 0x0a420400, /* 0a420400 //C 0f677  2000 ld	r4,r2,r4	; uppercase hex char */
0x0000f678, 0x0c410000, /* 0c410000 //C 0f678  2002 st	r4,r1 */
0x0000f679, 0x01140001, /* 01140001 //C 0f679  2003 inc	r1 */
0x0000f67a, 0x01420000, /* 01420000 //C 0f67a  2004 mvzl	r4,0 */
0x0000f67b, 0x0c410000, /* 0c410000 //C 0f67b  2005 st	r4,r1 */
0x0000f67c, 0x023b0000, /* 023b0000 //C 0f67c  2007 sz	r3 */
0x0000f67d, 0x11f2f680, /* 11f2f680 //C 0f67d  2008 jz	ptoa_ret */
0x0000f67e, 0x0134ffff, /* 0134ffff //C 0f67e  2009 dec	r3 */
0x0000f67f, 0x01f2f66a, /* 01f2f66a //C 0f67f  2010 jmp	ptoa_cyc */
0x0000f680, 0x0f4d0000, /* 0f4d0000 //C 0f680  2012 pop	r4 */
0x0000f681, 0x0f3d0000, /* 0f3d0000 //C 0f681  2013 pop	r3 */
0x0000f682, 0x0f2d0000, /* 0f2d0000 //C 0f682  2014 pop	r2 */
0x0000f683, 0x0f1d0000, /* 0f1d0000 //C 0f683  2015 pop	r1 */
0x0000f684, 0x0f0d0000, /* 0f0d0000 //C 0f684  2016 pop	r0 */
0x0000f685, 0x00f00e00, /* 00f00e00 //C 0f685  2017 ret */
0x0000f686, 0x0d0d0000, /* 0d0d0000 //C 0f686  2024 push	r0 */
0x0000f687, 0x0d1d0000, /* 0d1d0000 //C 0f687  2025 push	r1 */
0x0000f688, 0x0d2d0000, /* 0d2d0000 //C 0f688  2026 push	r2 */
0x0000f689, 0x0d3d0000, /* 0d3d0000 //C 0f689  2027 push	r3 */
0x0000f68a, 0x0112f5ea, /* 0112f5ea //C 0f68a  2028 mvzl	r1,itoa_buffer */
0x0000f68b, 0x01220000, /* 01220000 //C 0f68b  2029 mvzl	r2,0 */
0x0000f68c, 0x02080000, /* 02080000 //C 0f68c  2031 shl	r0 */
0x0000f68d, 0x31320031, /* 31320031 //C 0f68d  2032 C mvzl	r3,'1' */
0x0000f68e, 0x41320030, /* 41320030 //C 0f68e  2033 NC mvzl	r3,'0' */
0x0000f68f, 0x09328100, /* 09328100 //C 0f68f  2034 st	r3,r2+,r1 */
0x0000f690, 0x01280020, /* 01280020 //C 0f690  2035 cmp	r2,32 */
0x0000f691, 0x21f2f68c, /* 21f2f68c //C 0f691  2036 jnz	btoa_cyc */
0x0000f692, 0x01320000, /* 01320000 //C 0f692  2037 mvzl	r3,0 */
0x0000f693, 0x08320100, /* 08320100 //C 0f693  2038 st	r3,r2,r1 */
0x0000f694, 0x0f3d0000, /* 0f3d0000 //C 0f694  2039 pop	r3 */
0x0000f695, 0x0f2d0000, /* 0f2d0000 //C 0f695  2040 pop	r2 */
0x0000f696, 0x0f1d0000, /* 0f1d0000 //C 0f696  2041 pop	r1 */
0x0000f697, 0x0f0d0000, /* 0f0d0000 //C 0f697  2042 pop	r0 */
0x0000f698, 0x00f00e00, /* 00f00e00 //C 0f698  2043 ret */
0x0000f699, 0x0d0d0000, /* 0d0d0000 //C 0f699  2054 push	r0 */
0x0000f69a, 0x0700ff42, /* 0700ff42 //C 0f69a  2055 ld	r0,UART_RSTAT */
0x0000f69b, 0x010c0001, /* 010c0001 //C 0f69b  2057 test	r0,1		; check if queue is not empty */
0x0000f69c, 0x020d0000, /* 020d0000 //C 0f69c  2058 clc */
0x0000f69d, 0x220c0000, /* 220c0000 //C 0f69d  2059 Z0 sec */
0x0000f69e, 0x0f0d0000, /* 0f0d0000 //C 0f69e  2060 pop	r0 */
0x0000f69f, 0x30f00e00, /* 30f00e00 //C 0f69f  2061 C1 ret */
0x0000f6a0, 0x00f00e00, /* 00f00e00 //C 0f6a0  2062 ret */
0x0000f6a1, 0x0700ff40, /* 0700ff40 //C 0f6a1  2068 ld	r0,UART_DR */
0x0000f6a2, 0x0600ff46, /* 0600ff46 //C 0f6a2  2069 st	r0,UART_IRA */
0x0000f6a3, 0x00f00e00, /* 00f00e00 //C 0f6a3  2070 ret */
0x0000f6a4, 0x0400f699, /* 0400f699 //C 0f6a4  2079 call	check_uart */
0x0000f6a5, 0x41f2f6a4, /* 41f2f6a4 //C 0f6a5  2080 C0 jmp	getchar */
0x0000f6a6, 0x0400f6a1, /* 0400f6a1 //C 0f6a6  2081 call	read */
0x0000f6a7, 0x00f00e00, /* 00f00e00 //C 0f6a7  2082 ret */
0x0000f6a8, 0x0d9d0000, /* 0d9d0000 //C 0f6a8  2090 push	r9 */
0x0000f6a9, 0x029e0000, /* 029e0000 //C 0f6a9  2091 getf	r9 */
0x0000f6aa, 0x0d9d0000, /* 0d9d0000 //C 0f6aa  2092 push	r9 */
0x0000f6ab, 0x0790ff43, /* 0790ff43 //C 0f6ab  2099 ld	r9,UART_TSTAT */
0x0000f6ac, 0x019c0001, /* 019c0001 //C 0f6ac  2100 test	r9,1 */
0x0000f6ad, 0x11f2f6ab, /* 11f2f6ab //C 0f6ad  2101 jz	wait_tc */
0x0000f6ae, 0x0600ff40, /* 0600ff40 //C 0f6ae  2102 st	r0,UART_DR */
0x0000f6af, 0x0f9d0000, /* 0f9d0000 //C 0f6af  2104 pop	r9 */
0x0000f6b0, 0x029f0000, /* 029f0000 //C 0f6b0  2105 setf	r9 */
0x0000f6b1, 0x0f9d0000, /* 0f9d0000 //C 0f6b1  2106 pop	r9 */
0x0000f6b2, 0x00f00e00, /* 00f00e00 //C 0f6b2  2107 ret */
0x0000f6b3, 0x0ded0000, /* 0ded0000 //C 0f6b3  2115 push	lr */
0x0000f6b4, 0x0d0d0000, /* 0d0d0000 //C 0f6b4  2116 push	r0 */
0x0000f6b5, 0x0d3d0000, /* 0d3d0000 //C 0f6b5  2117 push	r3 */
0x0000f6b6, 0x0d4d0000, /* 0d4d0000 //C 0f6b6  2118 push	r4 */
0x0000f6b7, 0x0d2d0000, /* 0d2d0000 //C 0f6b7  2119 push	r2 */
0x0000f6b8, 0x0d1d0000, /* 0d1d0000 //C 0f6b8  2120 push	r1 */
0x0000f6b9, 0x0d5d0000, /* 0d5d0000 //C 0f6b9  2121 push	r5 */
0x0000f6ba, 0x01420000, /* 01420000 //C 0f6ba  2123 mvzl	r4,0 */
0x0000f6bb, 0x020b0000, /* 020b0000 //C 0f6bb  2124 sz	r0 */
0x0000f6bc, 0x1102f8e6, /* 1102f8e6 //C 0f6bc  2125 Z1 mvzl	r0,null_str */
0x0000f6bd, 0x00200000, /* 00200000 //C 0f6bd  2126 mov	r2,r0 */
0x0000f6be, 0x0b148200, /* 0b148200 //C 0f6be  2128 ld	r1,r4+,r2 */
0x0000f6bf, 0x021b0000, /* 021b0000 //C 0f6bf  2129 sz	r1 */
0x0000f6c0, 0x01520000, /* 01520000 //C 0f6c0  2130 mvzl	r5,0 */
0x0000f6c1, 0x11f2f6cb, /* 11f2f6cb //C 0f6c1  2131 jz	prints_done */
0x0000f6c2, 0x06014105, /* 06014105 //C 0f6c2  2133 getbz	r0,r1,r5 */
0x0000f6c3, 0x020b0000, /* 020b0000 //C 0f6c3  2134 sz	r0 */
0x0000f6c4, 0x2400f6a8, /* 2400f6a8 //C 0f6c4  2135 NZ call	putchar */
0x0000f6c5, 0x020b0000, /* 020b0000 //C 0f6c5  2136 sz	r0 */
0x0000f6c6, 0x11f2f6be, /* 11f2f6be //C 0f6c6  2137 jz 	prints_go */
0x0000f6c7, 0x01540001, /* 01540001 //C 0f6c7  2138 inc	r5 */
0x0000f6c8, 0x01580004, /* 01580004 //C 0f6c8  2139 cmp	r5,4 */
0x0000f6c9, 0x21f2f6c2, /* 21f2f6c2 //C 0f6c9  2140 jnz	prints_byte */
0x0000f6ca, 0x01f2f6be, /* 01f2f6be //C 0f6ca  2141 jmp	prints_go */
0x0000f6cb, 0x0f5d0000, /* 0f5d0000 //C 0f6cb  2144 pop	r5 */
0x0000f6cc, 0x0f1d0000, /* 0f1d0000 //C 0f6cc  2145 pop	r1 */
0x0000f6cd, 0x0f2d0000, /* 0f2d0000 //C 0f6cd  2146 pop	r2 */
0x0000f6ce, 0x0f4d0000, /* 0f4d0000 //C 0f6ce  2147 pop	r4 */
0x0000f6cf, 0x0f3d0000, /* 0f3d0000 //C 0f6cf  2148 pop	r3 */
0x0000f6d0, 0x0f0d0000, /* 0f0d0000 //C 0f6d0  2149 pop	r0 */
0x0000f6d1, 0x0ffd0000, /* 0ffd0000 //C 0f6d1  2150 pop	pc */
0x0000f6d2, 0x0d0d0000, /* 0d0d0000 //C 0f6d2  2160 push	r0 */
0x0000f6d3, 0x0d1d0000, /* 0d1d0000 //C 0f6d3  2161 push	r1 */
0x0000f6d4, 0x0d2d0000, /* 0d2d0000 //C 0f6d4  2162 push	r2 */
0x0000f6d5, 0x0d3d0000, /* 0d3d0000 //C 0f6d5  2163 push	r3 */
0x0000f6d6, 0x00100e00, /* 00100e00 //C 0f6d6  2164 mov	r1,lr */
0x0000f6d7, 0x0e210000, /* 0e210000 //C 0f6d7  2166 ld	r2,r1 */
0x0000f6d8, 0x01140001, /* 01140001 //C 0f6d8  2167 inc	r1 */
0x0000f6d9, 0x022b0000, /* 022b0000 //C 0f6d9  2168 sz	r2 */
0x0000f6da, 0x11f2f6e4, /* 11f2f6e4 //C 0f6da  2169 jz	pes_done */
0x0000f6db, 0x01320000, /* 01320000 //C 0f6db  2170 mvzl	r3,0 */
0x0000f6dc, 0x06014203, /* 06014203 //C 0f6dc  2172 getbz	r0,r2,r3 */
0x0000f6dd, 0x020b0000, /* 020b0000 //C 0f6dd  2173 sz	r0 */
0x0000f6de, 0x2400f6a8, /* 2400f6a8 //C 0f6de  2174 NZ call	putchar */
0x0000f6df, 0x11f2f6d7, /* 11f2f6d7 //C 0f6df  2175 jz	pes_next */
0x0000f6e0, 0x01340001, /* 01340001 //C 0f6e0  2176 inc	r3 */
0x0000f6e1, 0x01380004, /* 01380004 //C 0f6e1  2177 cmp	r3,4 */
0x0000f6e2, 0x21f2f6dc, /* 21f2f6dc //C 0f6e2  2178 jnz	pes_byte */
0x0000f6e3, 0x01f2f6d7, /* 01f2f6d7 //C 0f6e3  2179 jmp	pes_next */
0x0000f6e4, 0x00e00100, /* 00e00100 //C 0f6e4  2181 mov	LR,r1 */
0x0000f6e5, 0x0f3d0000, /* 0f3d0000 //C 0f6e5  2182 pop	r3 */
0x0000f6e6, 0x0f2d0000, /* 0f2d0000 //C 0f6e6  2183 pop	r2 */
0x0000f6e7, 0x0f1d0000, /* 0f1d0000 //C 0f6e7  2184 pop	r1 */
0x0000f6e8, 0x0f0d0000, /* 0f0d0000 //C 0f6e8  2185 pop	r0 */
0x0000f6e9, 0x00f00e00, /* 00f00e00 //C 0f6e9  2186 ret */
0x0000f6ea, 0x0ded0000, /* 0ded0000 //C 0f6ea  2194 push	lr */
0x0000f6eb, 0x0400f6b3, /* 0400f6b3 //C 0f6eb  2195 call	prints */
0x0000f6ec, 0x0d0d0000, /* 0d0d0000 //C 0f6ec  2196 push	r0 */
0x0000f6ed, 0x0102000a, /* 0102000a //C 0f6ed  2197 mvzl	r0,LF */
0x0000f6ee, 0x0400f6a8, /* 0400f6a8 //C 0f6ee  2198 call	putchar */
0x0000f6ef, 0x0f0d0000, /* 0f0d0000 //C 0f6ef  2199 pop	r0 */
0x0000f6f0, 0x0ffd0000, /* 0ffd0000 //C 0f6f0  2200 pop	pc */
0x0000f6f1, 0x0ded0000, /* 0ded0000 //C 0f6f1  2207 push	lr */
0x0000f6f2, 0x0d0d0000, /* 0d0d0000 //C 0f6f2  2208 push	r0 */
0x0000f6f3, 0x0d1d0000, /* 0d1d0000 //C 0f6f3  2209 push	r1 */
0x0000f6f4, 0x0d2d0000, /* 0d2d0000 //C 0f6f4  2210 push	r2 */
0x0000f6f5, 0x0d3d0000, /* 0d3d0000 //C 0f6f5  2211 push	r3 */
0x0000f6f6, 0x0d4d0000, /* 0d4d0000 //C 0f6f6  2212 push	r4 */
0x0000f6f7, 0x00300000, /* 00300000 //C 0f6f7  2213 mov	r3,r0 */
0x0000f6f8, 0x01220000, /* 01220000 //C 0f6f8  2214 mvzl	r2,0 */
0x0000f6f9, 0x01420001, /* 01420001 //C 0f6f9  2215 mvzl	r4,1 */
0x0000f6fa, 0x01020000, /* 01020000 //C 0f6fa  2218 mvzl	r0,0 */
0x0000f6fb, 0x02380000, /* 02380000 //C 0f6fb  2219 shl	r3 */
0x0000f6fc, 0x02070000, /* 02070000 //C 0f6fc  2220 rol	r0 */
0x0000f6fd, 0x02380000, /* 02380000 //C 0f6fd  2221 shl	r3 */
0x0000f6fe, 0x02070000, /* 02070000 //C 0f6fe  2222 rol	r0 */
0x0000f6ff, 0x02380000, /* 02380000 //C 0f6ff  2223 shl	r3 */
0x0000f700, 0x02070000, /* 02070000 //C 0f700  2224 rol	r0 */
0x0000f701, 0x02380000, /* 02380000 //C 0f701  2225 shl	r3 */
0x0000f702, 0x02070000, /* 02070000 //C 0f702  2226 rol	r0 */
0x0000f703, 0x0400f54b, /* 0400f54b //C 0f703  2227 call	value2Hexchar */
0x0000f704, 0x0400f6a8, /* 0400f6a8 //C 0f704  2228 call	putchar */
0x0000f705, 0x01240001, /* 01240001 //C 0f705  2229 add	r2,1 */
0x0000f706, 0x01280008, /* 01280008 //C 0f706  2230 cmp	r2,8 */
0x0000f707, 0x11f2f711, /* 11f2f711 //C 0f707  2231 jz	print_vhex_ret */
0x0000f708, 0x021b0000, /* 021b0000 //C 0f708  2232 sz	r1 */
0x0000f709, 0x11f2f70f, /* 11f2f70f //C 0f709  2233 jz	print_vhex_nosep */
0x0000f70a, 0x00480100, /* 00480100 //C 0f70a  2234 cmp	r4,r1 */
0x0000f70b, 0x21f2f70f, /* 21f2f70f //C 0f70b  2235 jnz	print_vhex_nosep */
0x0000f70c, 0x0102005f, /* 0102005f //C 0f70c  2236 mvzl	r0,'_' */
0x0000f70d, 0x0400f6a8, /* 0400f6a8 //C 0f70d  2237 call	putchar */
0x0000f70e, 0x01420000, /* 01420000 //C 0f70e  2238 mvzl	r4,0 */
0x0000f70f, 0x01440001, /* 01440001 //C 0f70f  2240 add	r4,1 */
0x0000f710, 0x01f2f6fa, /* 01f2f6fa //C 0f710  2241 jmp	print_vhex_cyc */
0x0000f711, 0x0f4d0000, /* 0f4d0000 //C 0f711  2243 pop	r4 */
0x0000f712, 0x0f3d0000, /* 0f3d0000 //C 0f712  2244 pop	r3 */
0x0000f713, 0x0f2d0000, /* 0f2d0000 //C 0f713  2245 pop	r2 */
0x0000f714, 0x0f1d0000, /* 0f1d0000 //C 0f714  2246 pop	r1 */
0x0000f715, 0x0f0d0000, /* 0f0d0000 //C 0f715  2247 pop	r0 */
0x0000f716, 0x0ffd0000, /* 0ffd0000 //C 0f716  2248 pop	pc */
0x0000f717, 0x0ded0000, /* 0ded0000 //C 0f717  2255 push	lr */
0x0000f718, 0x0400f594, /* 0400f594 //C 0f718  2256 call	itoa */
0x0000f719, 0x0102f5ea, /* 0102f5ea //C 0f719  2257 mvzl	r0,itoa_buffer */
0x0000f71a, 0x0400f6b3, /* 0400f6b3 //C 0f71a  2258 call	prints */
0x0000f71b, 0x0ffd0000, /* 0ffd0000 //C 0f71b  2259 pop	pc */
0x0000f71c, 0x0ded0000, /* 0ded0000 //C 0f71c  2266 push	lr */
0x0000f71d, 0x0d0d0000, /* 0d0d0000 //C 0f71d  2267 push	r0 */
0x0000f71e, 0x0d1d0000, /* 0d1d0000 //C 0f71e  2268 push	r1 */
0x0000f71f, 0x0112f5ea, /* 0112f5ea //C 0f71f  2269 mvzl	r1,itoa_buffer */
0x0000f720, 0x0400f5c1, /* 0400f5c1 //C 0f720  2270 call	bin2asc */
0x0000f721, 0x0102f5ea, /* 0102f5ea //C 0f721  2271 mvzl	r0,itoa_buffer */
0x0000f722, 0x0400f6b3, /* 0400f6b3 //C 0f722  2272 call	prints */
0x0000f723, 0x0f1d0000, /* 0f1d0000 //C 0f723  2273 pop	r1 */
0x0000f724, 0x0f0d0000, /* 0f0d0000 //C 0f724  2274 pop	r0 */
0x0000f725, 0x0ffd0000, /* 0ffd0000 //C 0f725  2275 pop	pc */
0x0000f726, 0x00000000, /* 00000000 //C 0f726  2278 printf_left_align:	.ds	1 */
0x0000f727, 0x00000000, /* 00000000 //C 0f727  2279 printf_show_sign:	.ds	1 */
0x0000f728, 0x00000000, /* 00000000 //C 0f728  2280 printf_fill_zero:	.ds	1 */
0x0000f729, 0x00000000, /* 00000000 //C 0f729  2281 printf_min_len:		.ds	1 */
0x0000f72a, 0x00000000, /* 00000000 //C 0f72a  2283 preg1:	.ds	1 */
0x0000f72b, 0x00000000, /* 00000000 //C 0f72b  2284 preg2:	.ds	1 */
0x0000f72c, 0x00000000, /* 00000000 //C 0f72c  2285 preg3:	.ds	1 */
0x0000f72d, 0x00000000, /* 00000000 //C 0f72d  2286 preg4:	.ds	1 */
0x0000f72e, 0x00000000, /* 00000000 //C 0f72e  2287 preg5:	.ds	1 */
0x0000f72f, 0x00000000, /* 00000000 //C 0f72f  2288 preg6:	.ds	1 */
0x0000f730, 0x00000000, /* 00000000 //C 0f730  2289 preg7:	.ds	1 */
0x0000f731, 0x00000000, /* 00000000 //C 0f731  2290 preg8:	.ds	1 */
0x0000f732, 0x00000000, /* 00000000 //C 0f732  2291 preg9:	.ds	1 */
0x0000f733, 0x00000000, /* 00000000 //C 0f733  2292 preg10:	.ds	1 */
0x0000f734, 0x00000000, /* 00000000 //C 0f734  2293 preg11:	.ds	1 */
0x0000f735, 0x00000000, /* 00000000 //C 0f735  2294 preg12:	.ds	1 */
0x0000f736, 0x020b0000, /* 020b0000 //C 0f736  2301 sz	r0		; check str pointer */
0x0000f737, 0x10f00e00, /* 10f00e00 //C 0f737  2302 Z ret */
0x0000f738, 0x0ded0000, /* 0ded0000 //C 0f738  2303 push	lr */
0x0000f739, 0x0d0d0000, /* 0d0d0000 //C 0f739  2304 push	r0 */
0x0000f73a, 0x0d1d0000, /* 0d1d0000 //C 0f73a  2305 push	r1 */
0x0000f73b, 0x0d3d0000, /* 0d3d0000 //C 0f73b  2306 push	r3 */
0x0000f73c, 0x0d4d0000, /* 0d4d0000 //C 0f73c  2307 push	r4 */
0x0000f73d, 0x0d5d0000, /* 0d5d0000 //C 0f73d  2308 push	r5 */
0x0000f73e, 0x0610f72a, /* 0610f72a //C 0f73e  2310 st	r1,preg1 */
0x0000f73f, 0x0620f72b, /* 0620f72b //C 0f73f  2311 st	r2,preg2 */
0x0000f740, 0x0630f72c, /* 0630f72c //C 0f740  2312 st	r3,preg3 */
0x0000f741, 0x0640f72d, /* 0640f72d //C 0f741  2313 st	r4,preg4 */
0x0000f742, 0x0650f72e, /* 0650f72e //C 0f742  2314 st	r5,preg5 */
0x0000f743, 0x0660f72f, /* 0660f72f //C 0f743  2315 st	r6,preg6 */
0x0000f744, 0x0670f730, /* 0670f730 //C 0f744  2316 st	r7,preg7 */
0x0000f745, 0x0680f731, /* 0680f731 //C 0f745  2317 st	r8,preg8 */
0x0000f746, 0x0690f732, /* 0690f732 //C 0f746  2318 st	r9,preg9 */
0x0000f747, 0x06a0f733, /* 06a0f733 //C 0f747  2319 st	r10,preg10 */
0x0000f748, 0x06b0f734, /* 06b0f734 //C 0f748  2320 st	r11,preg11 */
0x0000f749, 0x06c0f735, /* 06c0f735 //C 0f749  2321 st	r12,preg12 */
0x0000f74a, 0x00200000, /* 00200000 //C 0f74a  2323 mov	r2,r0		; pointer to format string */
0x0000f74b, 0x0112f72a, /* 0112f72a //C 0f74b  2324 mvzl	r1,preg1	; pointer to params */
0x0000f74c, 0x01320000, /* 01320000 //C 0f74c  2325 mvzl	r3,0		; byte idx in packed str */
0x0000f74d, 0x01420000, /* 01420000 //C 0f74d  2326 mvzl	r4,0		; bool: len reading mode */
0x0000f74e, 0x0e020000, /* 0e020000 //C 0f74e  2329 ld	r0,r2		; get next char */
0x0000f74f, 0x020b0000, /* 020b0000 //C 0f74f  2330 sz	r0		; is it EOS? */
0x0000f750, 0x11f2f7e6, /* 11f2f7e6 //C 0f750  2331 jz	printf_ret */
0x0000f751, 0x06014003, /* 06014003 //C 0f751  2332 getbz	r0,r0,r3	; pick next byte */
0x0000f752, 0x020b0000, /* 020b0000 //C 0f752  2333 sz	r0		; is it null? */
0x0000f753, 0x11f2f7e3, /* 11f2f7e3 //C 0f753  2334 jz	printf_nextword	; no more non-nulls */
0x0000f754, 0x01080025, /* 01080025 //C 0f754  2336 cmp	r0,'%'		; is it a format char? */
0x0000f755, 0x21f2f7df, /* 21f2f7df //C 0f755  2337 jnz	printf_print */
0x0000f756, 0x01520000, /* 01520000 //C 0f756  2340 mvzl	r5,0 */
0x0000f757, 0x0650f726, /* 0650f726 //C 0f757  2341 st	r5,printf_left_align */
0x0000f758, 0x0650f727, /* 0650f727 //C 0f758  2342 st	r5,printf_show_sign */
0x0000f759, 0x0650f728, /* 0650f728 //C 0f759  2343 st	r5,printf_fill_zero */
0x0000f75a, 0x0650f729, /* 0650f729 //C 0f75a  2344 st	r5,printf_min_len */
0x0000f75b, 0x01340001, /* 01340001 //C 0f75b  2346 inc	r3 */
0x0000f75c, 0x01380004, /* 01380004 //C 0f75c  2347 cmp	r3,4 */
0x0000f75d, 0x21f2f760, /* 21f2f760 //C 0f75d  2348 jnz	printf_l3 */
0x0000f75e, 0x01320000, /* 01320000 //C 0f75e  2350 mvzl	r3,0 */
0x0000f75f, 0x01240001, /* 01240001 //C 0f75f  2351 inc	r2		; go to format char */
0x0000f760, 0x0e020000, /* 0e020000 //C 0f760  2353 ld	r0,r2 */
0x0000f761, 0x020b0000, /* 020b0000 //C 0f761  2354 sz	r0		; is it EOS? */
0x0000f762, 0x11f2f7e6, /* 11f2f7e6 //C 0f762  2355 jz	printf_ret */
0x0000f763, 0x06014003, /* 06014003 //C 0f763  2356 getbz	r0,r0,r3 */
0x0000f764, 0x020b0000, /* 020b0000 //C 0f764  2357 sz	r0 */
0x0000f765, 0x11f2f75e, /* 11f2f75e //C 0f765  2358 jz	printf_l4 */
0x0000f766, 0x024b0000, /* 024b0000 //C 0f766  2361 sz	r4		; len reading? */
0x0000f767, 0x11f2f773, /* 11f2f773 //C 0f767  2362 jz	printf_nolen_read */
0x0000f768, 0x01080030, /* 01080030 //C 0f768  2364 cmp	r0,'0'		; when non-digit found: */
0x0000f769, 0x41f2f772, /* 41f2f772 //C 0f769  2365 ULT jmp	printf_len_read_exit */
0x0000f76a, 0x01080039, /* 01080039 //C 0f76a  2366 cmp	r0,'9' */
0x0000f76b, 0x91f2f772, /* 91f2f772 //C 0f76b  2367 UGT jmp	printf_len_read_exit */
0x0000f76c, 0x01060030, /* 01060030 //C 0f76c  2369 sub	r0,'0'		; convert to binary */
0x0000f76d, 0x0750f729, /* 0750f729 //C 0f76d  2370 ld	r5,printf_min_len ; and mix to parameter */
0x0000f76e, 0x0159000a, /* 0159000a //C 0f76e  2371 mul	r5,10 */
0x0000f76f, 0x00540000, /* 00540000 //C 0f76f  2372 add	r5,r0 */
0x0000f770, 0x0650f729, /* 0650f729 //C 0f770  2373 st	r5,printf_min_len */
0x0000f771, 0x01f2f75b, /* 01f2f75b //C 0f771  2374 jmp	printf_fmt_next */
0x0000f772, 0x01420000, /* 01420000 //C 0f772  2376 mvzl	r4,0 */
0x0000f773, 0x0108002b, /* 0108002b //C 0f773  2379 cmp	r0,'+' */
0x0000f774, 0x21f2f778, /* 21f2f778 //C 0f774  2380 jnz	printf_n1 */
0x0000f775, 0x01020001, /* 01020001 //C 0f775  2381 mvzl	r0,1 */
0x0000f776, 0x0600f727, /* 0600f727 //C 0f776  2382 st	r0,printf_show_sign */
0x0000f777, 0x01f2f75b, /* 01f2f75b //C 0f777  2383 jmp	printf_fmt_next */
0x0000f778, 0x0108002d, /* 0108002d //C 0f778  2385 cmp	r0,'-' */
0x0000f779, 0x21f2f77d, /* 21f2f77d //C 0f779  2386 jnz	printf_n2 */
0x0000f77a, 0x01020001, /* 01020001 //C 0f77a  2387 mvzl	r0,1 */
0x0000f77b, 0x0600f726, /* 0600f726 //C 0f77b  2388 st	r0,printf_left_align */
0x0000f77c, 0x01f2f75b, /* 01f2f75b //C 0f77c  2389 jmp	printf_fmt_next */
0x0000f77d, 0x01080030, /* 01080030 //C 0f77d  2391 cmp	r0,'0' */
0x0000f77e, 0x21f2f782, /* 21f2f782 //C 0f77e  2392 jnz	printf_n3 */
0x0000f77f, 0x01020001, /* 01020001 //C 0f77f  2393 mvzl	r0,1 */
0x0000f780, 0x0600f728, /* 0600f728 //C 0f780  2394 st	r0,printf_fill_zero */
0x0000f781, 0x01f2f75b, /* 01f2f75b //C 0f781  2395 jmp	printf_fmt_next */
0x0000f782, 0x01080031, /* 01080031 //C 0f782  2397 cmp	r0,'1' */
0x0000f783, 0x41f2f788, /* 41f2f788 //C 0f783  2398 ULT jmp	printf_n4 */
0x0000f784, 0x01080039, /* 01080039 //C 0f784  2399 cmp	r0,'9' */
0x0000f785, 0x91f2f788, /* 91f2f788 //C 0f785  2400 UGT jmp	printf_n4 */
0x0000f786, 0x01420001, /* 01420001 //C 0f786  2401 mvzl	r4,1 */
0x0000f787, 0x01f2f76c, /* 01f2f76c //C 0f787  2402 jmp	printf_add2len */
0x0000f788, 0x01080025, /* 01080025 //C 0f788  2404 cmp	r0,'%'		; % is used to print % */
0x0000f789, 0x11f2f7df, /* 11f2f7df //C 0f789  2405 jz	printf_print */
0x0000f78a, 0x01080075, /* 01080075 //C 0f78a  2407 cmp	r0,'u'		; u print unsigned in decimal */
0x0000f78b, 0x21f2f792, /* 21f2f792 //C 0f78b  2408 jnz	printf_notu */
0x0000f78c, 0x0e010000, /* 0e010000 //C 0f78c  2412 ld	r0,r1 */
0x0000f78d, 0x01140001, /* 01140001 //C 0f78d  2413 inc	r1 */
0x0000f78e, 0x0400f5b2, /* 0400f5b2 //C 0f78e  2414 call	utoa */
0x0000f78f, 0x0102f5ea, /* 0102f5ea //C 0f78f  2415 mvzl	r0,itoa_buffer */
0x0000f790, 0x0400f7f5, /* 0400f7f5 //C 0f790  2416 call	printf_pr */
0x0000f791, 0x01f2f7e0, /* 01f2f7e0 //C 0f791  2417 jmp	printf_next */
0x0000f792, 0x01080064, /* 01080064 //C 0f792  2420 cmp	r0,'d'		;d print signed in decimal */
0x0000f793, 0x21f2f7a4, /* 21f2f7a4 //C 0f793  2421 jnz	printf_notd */
0x0000f794, 0x0e010000, /* 0e010000 //C 0f794  2425 ld	r0,r1 */
0x0000f795, 0x01140001, /* 01140001 //C 0f795  2426 inc	r1 */
0x0000f796, 0x0750f727, /* 0750f727 //C 0f796  2427 ld	r5,printf_show_sign */
0x0000f797, 0x025b0000, /* 025b0000 //C 0f797  2428 sz	r5 */
0x0000f798, 0x21f2f79e, /* 21f2f79e //C 0f798  2429 jnz	printf_d_sign */
0x0000f799, 0x020b0000, /* 020b0000 //C 0f799  2431 sz	r0 */
0x0000f79a, 0x51520000, /* 51520000 //C 0f79a  2432 S1 mvzl	r5,0 */
0x0000f79b, 0x5650f728, /* 5650f728 //C 0f79b  2433 S1 st	r5,printf_fill_zero */
0x0000f79c, 0x0400f594, /* 0400f594 //C 0f79c  2434 call	itoa */
0x0000f79d, 0x01f2f7a1, /* 01f2f7a1 //C 0f79d  2435 jmp	printf_d_pr */
0x0000f79e, 0x01520000, /* 01520000 //C 0f79e  2437 mvzl	r5,0 */
0x0000f79f, 0x0650f728, /* 0650f728 //C 0f79f  2438 st	r5,printf_fill_zero */
0x0000f7a0, 0x0400f5a5, /* 0400f5a5 //C 0f7a0  2439 call	itosa */
0x0000f7a1, 0x0102f5ea, /* 0102f5ea //C 0f7a1  2441 mvzl	r0,itoa_buffer */
0x0000f7a2, 0x0400f7f5, /* 0400f7f5 //C 0f7a2  2442 call	printf_pr */
0x0000f7a3, 0x01f2f7e0, /* 01f2f7e0 //C 0f7a3  2443 jmp	printf_next */
0x0000f7a4, 0x01080078, /* 01080078 //C 0f7a4  2446 cmp	r0,'x' */
0x0000f7a5, 0x21f2f7b8, /* 21f2f7b8 //C 0f7a5  2447 jnz	printf_notx */
0x0000f7a6, 0x0e010000, /* 0e010000 //C 0f7a6  2451 ld	r0,r1 */
0x0000f7a7, 0x01140001, /* 01140001 //C 0f7a7  2452 inc	r1 */
0x0000f7a8, 0x01520000, /* 01520000 //C 0f7a8  2453 mvzl	r5,0 */
0x0000f7a9, 0x0650f727, /* 0650f727 //C 0f7a9  2454 st	r5,printf_show_sign */
0x0000f7aa, 0x0750f729, /* 0750f729 //C 0f7aa  2455 ld	r5,printf_min_len */
0x0000f7ab, 0x025b0000, /* 025b0000 //C 0f7ab  2456 sz	r5 */
0x0000f7ac, 0x21f2f7b0, /* 21f2f7b0 //C 0f7ac  2457 jnz	printf_x_len */
0x0000f7ad, 0x0400f616, /* 0400f616 //C 0f7ad  2459 call	utoh */
0x0000f7ae, 0x0102f5ea, /* 0102f5ea //C 0f7ae  2460 mvzl	r0,itoa_buffer */
0x0000f7af, 0x01f2f7b6, /* 01f2f7b6 //C 0f7af  2461 jmp	printf_x_do */
0x0000f7b0, 0x01580008, /* 01580008 //C 0f7b0  2463 cmp	r5,8 */
0x0000f7b1, 0x91f2f7ad, /* 91f2f7ad //C 0f7b1  2464 UGT jmp	printf_x_def */
0x0000f7b2, 0x0400f641, /* 0400f641 //C 0f7b2  2466 call	utoh32 */
0x0000f7b3, 0x0102f5ea, /* 0102f5ea //C 0f7b3  2467 mvzl	r0,itoa_buffer */
0x0000f7b4, 0x01040008, /* 01040008 //C 0f7b4  2468 add	r0,8 */
0x0000f7b5, 0x00060500, /* 00060500 //C 0f7b5  2469 sub	r0,r5 */
0x0000f7b6, 0x0400f7f5, /* 0400f7f5 //C 0f7b6  2471 call	printf_pr */
0x0000f7b7, 0x01f2f7e0, /* 01f2f7e0 //C 0f7b7  2472 jmp	printf_next */
0x0000f7b8, 0x01080073, /* 01080073 //C 0f7b8  2475 cmp	r0,'s' */
0x0000f7b9, 0x21f2f7c0, /* 21f2f7c0 //C 0f7b9  2476 jnz	printf_nots */
0x0000f7ba, 0x0e010000, /* 0e010000 //C 0f7ba  2480 ld	r0,r1 */
0x0000f7bb, 0x01140001, /* 01140001 //C 0f7bb  2481 inc	r1 */
0x0000f7bc, 0x01520000, /* 01520000 //C 0f7bc  2482 mvzl	r5,0 */
0x0000f7bd, 0x0650f728, /* 0650f728 //C 0f7bd  2483 st	r5,printf_fill_zero */
0x0000f7be, 0x0400f7f5, /* 0400f7f5 //C 0f7be  2484 call	printf_pr */
0x0000f7bf, 0x01f2f7e0, /* 01f2f7e0 //C 0f7bf  2485 jmp	printf_next */
0x0000f7c0, 0x01080063, /* 01080063 //C 0f7c0  2488 cmp	r0,'c' */
0x0000f7c1, 0x21f2f7c6, /* 21f2f7c6 //C 0f7c1  2489 jnz	printf_notc */
0x0000f7c2, 0x0e010000, /* 0e010000 //C 0f7c2  2493 ld	r0,r1 */
0x0000f7c3, 0x01140001, /* 01140001 //C 0f7c3  2494 inc	r1 */
0x0000f7c4, 0x0400f6a8, /* 0400f6a8 //C 0f7c4  2495 call	putchar */
0x0000f7c5, 0x01f2f7e0, /* 01f2f7e0 //C 0f7c5  2496 jmp	printf_next */
0x0000f7c6, 0x01080062, /* 01080062 //C 0f7c6  2499 cmp	r0,'b' */
0x0000f7c7, 0x21f2f7d6, /* 21f2f7d6 //C 0f7c7  2500 jnz	printf_notb */
0x0000f7c8, 0x0e010000, /* 0e010000 //C 0f7c8  2504 ld	r0,r1 */
0x0000f7c9, 0x01140001, /* 01140001 //C 0f7c9  2505 inc	r1 */
0x0000f7ca, 0x01520000, /* 01520000 //C 0f7ca  2506 mvzl	r5,0 */
0x0000f7cb, 0x0650f727, /* 0650f727 //C 0f7cb  2507 st	r5,printf_show_sign */
0x0000f7cc, 0x0400f686, /* 0400f686 //C 0f7cc  2508 call	btoa */
0x0000f7cd, 0x0102f5ea, /* 0102f5ea //C 0f7cd  2509 mvzl	r0,itoa_buffer */
0x0000f7ce, 0x0750f729, /* 0750f729 //C 0f7ce  2510 ld	r5,printf_min_len */
0x0000f7cf, 0x025b0000, /* 025b0000 //C 0f7cf  2511 sz	r5 */
0x0000f7d0, 0x11f2f7d4, /* 11f2f7d4 //C 0f7d0  2512 jz	printf_b_do */
0x0000f7d1, 0x01580020, /* 01580020 //C 0f7d1  2514 cmp	r5,32 */
0x0000f7d2, 0xa10a0020, /* a10a0020 //C 0f7d2  2517 ULE plus r0,32 */
0x0000f7d3, 0xa0060500, /* a0060500 //C 0f7d3  2518 ULE sub	r0,r5 */
0x0000f7d4, 0x0400f7f5, /* 0400f7f5 //C 0f7d4  2520 call	printf_pr */
0x0000f7d5, 0x01f2f7e0, /* 01f2f7e0 //C 0f7d5  2521 jmp	printf_next */
0x0000f7d6, 0x01080070, /* 01080070 //C 0f7d6  2524 cmp	r0,'p' */
0x0000f7d7, 0x21f2f7de, /* 21f2f7de //C 0f7d7  2525 jnz	printf_notp */
0x0000f7d8, 0x0e010000, /* 0e010000 //C 0f7d8  2529 ld	r0,r1 */
0x0000f7d9, 0x01140001, /* 01140001 //C 0f7d9  2530 inc	r1 */
0x0000f7da, 0x0400f662, /* 0400f662 //C 0f7da  2531 call	ptoa */
0x0000f7db, 0x0102f5ea, /* 0102f5ea //C 0f7db  2532 mvzl	r0,itoa_buffer */
0x0000f7dc, 0x0400f7f5, /* 0400f7f5 //C 0f7dc  2533 call	printf_pr */
0x0000f7dd, 0x01f2f7e0, /* 01f2f7e0 //C 0f7dd  2534 jmp	printf_next */
0x0000f7de, 0x01f2f7e0, /* 01f2f7e0 //C 0f7de  2537 jmp	printf_next */
0x0000f7df, 0x0400f6a8, /* 0400f6a8 //C 0f7df  2540 call	putchar		; print actual char */
0x0000f7e0, 0x01340001, /* 01340001 //C 0f7e0  2542 inc	r3		; next byte in word */
0x0000f7e1, 0x01380004, /* 01380004 //C 0f7e1  2543 cmp	r3,4		; all 4 processed? */
0x0000f7e2, 0x21f2f74e, /* 21f2f74e //C 0f7e2  2544 jnz	printf_cyc */
0x0000f7e3, 0x01240001, /* 01240001 //C 0f7e3  2546 inc	r2		; inc string ptr */
0x0000f7e4, 0x01320000, /* 01320000 //C 0f7e4  2547 mvzl	r3,0		; restart byte idx */
0x0000f7e5, 0x01f2f74e, /* 01f2f74e //C 0f7e5  2548 jmp	printf_cyc */
0x0000f7e6, 0x07c0f735, /* 07c0f735 //C 0f7e6  2551 ld	r12,preg12 */
0x0000f7e7, 0x07b0f734, /* 07b0f734 //C 0f7e7  2552 ld	r11,preg11 */
0x0000f7e8, 0x07a0f733, /* 07a0f733 //C 0f7e8  2553 ld	r10,preg10 */
0x0000f7e9, 0x0790f732, /* 0790f732 //C 0f7e9  2554 ld	r9,preg9 */
0x0000f7ea, 0x0780f731, /* 0780f731 //C 0f7ea  2555 ld	r8,preg8 */
0x0000f7eb, 0x0770f730, /* 0770f730 //C 0f7eb  2556 ld	r7,preg7 */
0x0000f7ec, 0x0760f72f, /* 0760f72f //C 0f7ec  2557 ld	r6,preg6 */
0x0000f7ed, 0x0750f72e, /* 0750f72e //C 0f7ed  2558 ld	r5,preg5 */
0x0000f7ee, 0x0740f72d, /* 0740f72d //C 0f7ee  2559 ld	r4,preg4 */
0x0000f7ef, 0x0f5d0000, /* 0f5d0000 //C 0f7ef  2561 pop	r5 */
0x0000f7f0, 0x0f4d0000, /* 0f4d0000 //C 0f7f0  2562 pop	r4 */
0x0000f7f1, 0x0f3d0000, /* 0f3d0000 //C 0f7f1  2563 pop	r3 */
0x0000f7f2, 0x0f1d0000, /* 0f1d0000 //C 0f7f2  2564 pop	r1 */
0x0000f7f3, 0x0f0d0000, /* 0f0d0000 //C 0f7f3  2565 pop	r0 */
0x0000f7f4, 0x0ffd0000, /* 0ffd0000 //C 0f7f4  2566 pop	pc */
0x0000f7f5, 0x020b0000, /* 020b0000 //C 0f7f5  2570 sz	r0 */
0x0000f7f6, 0x10f00e00, /* 10f00e00 //C 0f7f6  2571 Z ret */
0x0000f7f7, 0x0ded0000, /* 0ded0000 //C 0f7f7  2572 push	lr */
0x0000f7f8, 0x0d0d0000, /* 0d0d0000 //C 0f7f8  2573 push	r0 */
0x0000f7f9, 0x0d1d0000, /* 0d1d0000 //C 0f7f9  2574 push	r1 */
0x0000f7fa, 0x0d2d0000, /* 0d2d0000 //C 0f7fa  2575 push	r2 */
0x0000f7fb, 0x0d4d0000, /* 0d4d0000 //C 0f7fb  2576 push	r4 */
0x0000f7fc, 0x0710f729, /* 0710f729 //C 0f7fc  2577 ld	r1,printf_min_len */
0x0000f7fd, 0x021b0000, /* 021b0000 //C 0f7fd  2578 sz	r1 */
0x0000f7fe, 0x21f2f801, /* 21f2f801 //C 0f7fe  2579 jnz	pp_use_len */
0x0000f7ff, 0x0400f6b3, /* 0400f6b3 //C 0f7ff  2581 call	prints */
0x0000f800, 0x01f2f80f, /* 01f2f80f //C 0f800  2582 jmp	pp_ret */
0x0000f801, 0x0400f51a, /* 0400f51a //C 0f801  2584 call	strlen		; R4= str length */
0x0000f802, 0x00160400, /* 00160400 //C 0f802  2585 sub	r1,r4		; R1= fill length */
0x0000f803, 0x0720f726, /* 0720f726 //C 0f803  2586 ld	r2,printf_left_align */
0x0000f804, 0x022b0000, /* 022b0000 //C 0f804  2587 sz	r2 */
0x0000f805, 0x21f2f80c, /* 21f2f80c //C 0f805  2588 jnz	pp_left */
0x0000f806, 0x0d0d0000, /* 0d0d0000 //C 0f806  2590 push	r0 */
0x0000f807, 0x00000100, /* 00000100 //C 0f807  2591 mov	r0,r1 */
0x0000f808, 0x0400f814, /* 0400f814 //C 0f808  2592 call	printf_fill */
0x0000f809, 0x0f0d0000, /* 0f0d0000 //C 0f809  2593 pop	r0 */
0x0000f80a, 0x0400f6b3, /* 0400f6b3 //C 0f80a  2594 call	prints */
0x0000f80b, 0x01f2f80f, /* 01f2f80f //C 0f80b  2595 jmp	pp_ret */
0x0000f80c, 0x0400f6b3, /* 0400f6b3 //C 0f80c  2597 call	prints */
0x0000f80d, 0x00000100, /* 00000100 //C 0f80d  2598 mov	r0,r1 */
0x0000f80e, 0x0400f814, /* 0400f814 //C 0f80e  2599 call	printf_fill */
0x0000f80f, 0x0f4d0000, /* 0f4d0000 //C 0f80f  2601 pop	r4 */
0x0000f810, 0x0f2d0000, /* 0f2d0000 //C 0f810  2602 pop	r2 */
0x0000f811, 0x0f1d0000, /* 0f1d0000 //C 0f811  2603 pop	r1 */
0x0000f812, 0x0f0d0000, /* 0f0d0000 //C 0f812  2604 pop	r0 */
0x0000f813, 0x0ffd0000, /* 0ffd0000 //C 0f813  2605 pop	pc */
0x0000f814, 0x020b0000, /* 020b0000 //C 0f814  2609 sz	r0 */
0x0000f815, 0x50f00e00, /* 50f00e00 //C 0f815  2610 S1 ret */
0x0000f816, 0x10f00e00, /* 10f00e00 //C 0f816  2611 Z ret */
0x0000f817, 0x0ded0000, /* 0ded0000 //C 0f817  2612 push	lr */
0x0000f818, 0x0d0d0000, /* 0d0d0000 //C 0f818  2613 push	r0 */
0x0000f819, 0x0d1d0000, /* 0d1d0000 //C 0f819  2614 push	r1 */
0x0000f81a, 0x00100000, /* 00100000 //C 0f81a  2615 mov	r1,r0 */
0x0000f81b, 0x0700f726, /* 0700f726 //C 0f81b  2616 ld	r0,printf_left_align */
0x0000f81c, 0x020b0000, /* 020b0000 //C 0f81c  2617 sz	r0 */
0x0000f81d, 0x21020020, /* 21020020 //C 0f81d  2618 NZ mvzl	r0,32 */
0x0000f81e, 0x21f2f823, /* 21f2f823 //C 0f81e  2619 jnz	pf_cyc */
0x0000f81f, 0x0700f728, /* 0700f728 //C 0f81f  2620 ld	r0,printf_fill_zero */
0x0000f820, 0x020b0000, /* 020b0000 //C 0f820  2621 sz	r0 */
0x0000f821, 0x21020030, /* 21020030 //C 0f821  2622 NZ mvzl r0,'0' */
0x0000f822, 0x11020020, /* 11020020 //C 0f822  2623 Z mvzl	r0,32 */
0x0000f823, 0x0400f6a8, /* 0400f6a8 //C 0f823  2624 pf_cyc:	call	putchar */
0x0000f824, 0x0114ffff, /* 0114ffff //C 0f824  2625 dec	r1 */
0x0000f825, 0x21f2f823, /* 21f2f823 //C 0f825  2626 jnz	pf_cyc */
0x0000f826, 0x0f1d0000, /* 0f1d0000 //C 0f826  2627 pop	r1 */
0x0000f827, 0x0f0d0000, /* 0f0d0000 //C 0f827  2628 pop	r0 */
0x0000f828, 0x0ffd0000, /* 0ffd0000 //C 0f828  2629 pop	pc */
0x0000f829, 0x0d0d0000, /* 0d0d0000 //C 0f829  2632 push	r0 */
0x0000f82a, 0x0d2d0000, /* 0d2d0000 //C 0f82a  2633 push	r2 */
0x0000f82b, 0x00000e00, /* 00000e00 //C 0f82b  2634 mov	r0,LR */
0x0000f82c, 0x0400f736, /* 0400f736 //C 0f82c  2635 call	printf */
0x0000f82d, 0x01240001, /* 01240001 //C 0f82d  2636 inc	r2 */
0x0000f82e, 0x00e00200, /* 00e00200 //C 0f82e  2637 mov	LR,r2 */
0x0000f82f, 0x0f2d0000, /* 0f2d0000 //C 0f82f  2638 pop	r2 */
0x0000f830, 0x0f0d0000, /* 0f0d0000 //C 0f830  2639 pop	r0 */
0x0000f831, 0x00f00e00, /* 00f00e00 //C 0f831  2640 ret */
0x0000f832, 0x06020100, /* 06020100 //C 0f832  2648 rds	r0,sver */
0x0000f833, 0x00f00e00, /* 00f00e00 //C 0f833  2650 ret */
0x0000f834, 0x00000000, /* 00000000 //C 0f834  2655 line:		ds	100		; line buffer */
0x0000f898, 0x00000000, /* 00000000 //C 0f898  2656 line_ptr:	ds	1		; line pointer (index) */
0x0000f899, 0x00000000, /* 00000000 //C 0f899  2657 at_eol:		ds	1		; bool, true if EOL arrived */
0x0000f89a, 0x00000000, /* 00000000 //C 0f89a  2658 words:		ds	5		; Tokens of line */
0x0000f89f, 0x00000000, /* 00000000 //C 0f89f  2659 echo:		ds	1		; bool, do echo or not */
0x0000f8a0, 0x00000000, /* 00000000 //C 0f8a0  2660 dd	0 */
0x0000f8a1, 0x00000000, /* 00000000 //C 0f8a1  2661 dd	0 */
0x0000f8a2, 0x00000000, /* 00000000 //C 0f8a2  2662 dd	0 */
0x0000f8a3, 0x00000000, /* 00000000 //C 0f8a3  2664 dd	0 */
0x0000f8a4, 0x00000000, /* 00000000 //C 0f8a4  2665 dd	0 */
0x0000f8a5, 0x00000000, /* 00000000 //C 0f8a5  2666 dd	0 */
0x0000f8a6, 0x00000000, /* 00000000 //C 0f8a6  2667 dd	0 */
0x0000f8a7, 0x00000000, /* 00000000 //C 0f8a7  2668 dd	0 */
0x0000f8a8, 0x00000000, /* 00000000 //C 0f8a8  2669 dd	0 */
0x0000f8a9, 0x00000000, /* 00000000 //C 0f8a9  2670 dd	0 */
0x0000f8aa, 0x00000000, /* 00000000 //C 0f8aa  2671 dd	0 */
0x0000f8ab, 0x00000000, /* 00000000 //C 0f8ab  2672 dd	0 */
0x0000f8ac, 0x00000000, /* 00000000 //C 0f8ac  2673 dd	0 */
0x0000f8ad, 0x00000000, /* 00000000 //C 0f8ad  2674 dd	0 */
0x0000f8ae, 0x00000000, /* 00000000 //C 0f8ae  2675 dd	0 */
0x0000f8af, 0x00000000, /* 00000000 //C 0f8af  2676 dd	0 */
0x0000f8b0, 0x00000000, /* 00000000 //C 0f8b0  2677 dd	0 */
0x0000f8b1, 0x00000000, /* 00000000 //C 0f8b1  2678 dd	0 */
0x0000f8b2, 0x00000000, /* 00000000 //C 0f8b2  2679 dd	0 */
0x0000f8b3, 0x00000000, /* 00000000 //C 0f8b3  2680 dd	0 */
0x0000f8b4, 0x00000050, /* 00000050 //C 0f8b4  2682 db	80 */
0x0000f8b5, 0x0000004d, /* 0000004d //C 0f8b5  2682 db	77 */
0x0000f8b6, 0x0000006f, /* 0000006f //C 0f8b6  2682 db	111 */
0x0000f8b7, 0x0000006e, /* 0000006e //C 0f8b7  2682 db	110 */
0x0000f8b8, 0x00000069, /* 00000069 //C 0f8b8  2682 db	105 */
0x0000f8b9, 0x00000074, /* 00000074 //C 0f8b9  2682 db	116 */
0x0000f8ba, 0x0000006f, /* 0000006f //C 0f8ba  2682 db	111 */
0x0000f8bb, 0x00000072, /* 00000072 //C 0f8bb  2682 db	114 */
0x0000f8bc, 0x0000002c, /* 0000002c //C 0f8bc  2682 db	44 */
0x0000f8bd, 0x00000020, /* 00000020 //C 0f8bd  2682 db	32 */
0x0000f8be, 0x00000063, /* 00000063 //C 0f8be  2682 db	99 */
0x0000f8bf, 0x00000070, /* 00000070 //C 0f8bf  2682 db	112 */
0x0000f8c0, 0x00000075, /* 00000075 //C 0f8c0  2682 db	117 */
0x0000f8c1, 0x00000020, /* 00000020 //C 0f8c1  2682 db	32 */
0x0000f8c2, 0x00000076, /* 00000076 //C 0f8c2  2682 db	118 */
0x0000f8c3, 0x00000025, /* 00000025 //C 0f8c3  2682 db	37 */
0x0000f8c4, 0x00000064, /* 00000064 //C 0f8c4  2682 db	100 */
0x0000f8c5, 0x0000002e, /* 0000002e //C 0f8c5  2682 db	46 */
0x0000f8c6, 0x00000025, /* 00000025 //C 0f8c6  2682 db	37 */
0x0000f8c7, 0x00000064, /* 00000064 //C 0f8c7  2682 db	100 */
0x0000f8c8, 0x0000002e, /* 0000002e //C 0f8c8  2682 db	46 */
0x0000f8c9, 0x00000025, /* 00000025 //C 0f8c9  2682 db	37 */
0x0000f8ca, 0x00000064, /* 00000064 //C 0f8ca  2682 db	100 */
0x0000f8cb, 0x0000000a, /* 0000000a //C 0f8cb  2682 db	10 */
0x0000f8cc, 0x00000000, /* 00000000 //C 0f8cc  2682 db */
0x0000f8cd, 0x00000053, /* 00000053 //C 0f8cd  2683 db	83 */
0x0000f8ce, 0x00000074, /* 00000074 //C 0f8ce  2683 db	116 */
0x0000f8cf, 0x0000006f, /* 0000006f //C 0f8cf  2683 db	111 */
0x0000f8d0, 0x00000070, /* 00000070 //C 0f8d0  2683 db	112 */
0x0000f8d1, 0x00000020, /* 00000020 //C 0f8d1  2683 db	32 */
0x0000f8d2, 0x00000061, /* 00000061 //C 0f8d2  2683 db	97 */
0x0000f8d3, 0x00000074, /* 00000074 //C 0f8d3  2683 db	116 */
0x0000f8d4, 0x0000003a, /* 0000003a //C 0f8d4  2683 db	58 */
0x0000f8d5, 0x00000020, /* 00000020 //C 0f8d5  2683 db	32 */
0x0000f8d6, 0x00000000, /* 00000000 //C 0f8d6  2683 db */
0x0000f8d7, 0x00000008, /* 00000008 //C 0f8d7  2684 db	8 */
0x0000f8d8, 0x00000020, /* 00000020 //C 0f8d8  2684 db	32 */
0x0000f8d9, 0x00000008, /* 00000008 //C 0f8d9  2684 db	8 */
0x0000f8da, 0x00000000, /* 00000000 //C 0f8da  2684 db	0 */
0x0000f8db, 0x0000003a, /* 0000003a //C 0f8db  2685 db	58 */
0x0000f8dc, 0x00000000, /* 00000000 //C 0f8dc  2685 db */
0x0000f8dd, 0x00000020, /* 00000020 //C 0f8dd  2686 db	32 */
0x0000f8de, 0x0000003b, /* 0000003b //C 0f8de  2686 db	59 */
0x0000f8df, 0x00000009, /* 00000009 //C 0f8df  2686 db	9 */
0x0000f8e0, 0x0000000b, /* 0000000b //C 0f8e0  2686 db	11 */
0x0000f8e1, 0x0000002c, /* 0000002c //C 0f8e1  2686 db	44 */
0x0000f8e2, 0x0000003d, /* 0000003d //C 0f8e2  2686 db	61 */
0x0000f8e3, 0x0000005b, /* 0000005b //C 0f8e3  2686 db	91 */
0x0000f8e4, 0x0000005d, /* 0000005d //C 0f8e4  2686 db	93 */
0x0000f8e5, 0x00000000, /* 00000000 //C 0f8e5  2686 db */
0x0000f8e6, 0x00000028, /* 00000028 //C 0f8e6  2687 db	40 */
0x0000f8e7, 0x0000006e, /* 0000006e //C 0f8e7  2687 db	110 */
0x0000f8e8, 0x00000075, /* 00000075 //C 0f8e8  2687 db	117 */
0x0000f8e9, 0x0000006c, /* 0000006c //C 0f8e9  2687 db	108 */
0x0000f8ea, 0x0000006c, /* 0000006c //C 0f8ea  2687 db	108 */
0x0000f8eb, 0x00000029, /* 00000029 //C 0f8eb  2687 db	41 */
0x0000f8ec, 0x00000000, /* 00000000 //C 0f8ec  2687 db */
0x0000f8ed, 0x00000000, /* 00000000 //C 0f8ed  2688 db	0 */
0x0000f8ee, 0x00000000, /* 00000000 //C 0f8ee  2689 db	0 */
0x0000f8ef, 0x00000000, /* 00000000 //C 0f8ef  2690 sc_buffer:	ds	10 */
0x0000f8f9, 0x0000f1c2, /* 0000f1c2 //C 0f8f9  2694 dd	cmd_sm */
0x0000f8fa, 0x00000073, /* 00000073 //C 0f8fa  2695 db	115 */
0x0000f8fb, 0x0000006d, /* 0000006d //C 0f8fb  2695 db	109 */
0x0000f8fc, 0x00000000, /* 00000000 //C 0f8fc  2695 db */
0x0000f8fd, 0x0000f169, /* 0000f169 //C 0f8fd  2696 dd	cmd_m */
0x0000f8fe, 0x0000006d, /* 0000006d //C 0f8fe  2697 db	109 */
0x0000f8ff, 0x00000000, /* 00000000 //C 0f8ff  2697 db */
0x0000f900, 0x0000f169, /* 0000f169 //C 0f900  2698 dd	cmd_m */
0x0000f901, 0x0000006d, /* 0000006d //C 0f901  2699 db	109 */
0x0000f902, 0x00000065, /* 00000065 //C 0f902  2699 db	101 */
0x0000f903, 0x0000006d, /* 0000006d //C 0f903  2699 db	109 */
0x0000f904, 0x00000000, /* 00000000 //C 0f904  2699 db */
0x0000f905, 0x0000f1e5, /* 0000f1e5 //C 0f905  2700 dd	cmd_d */
0x0000f906, 0x00000064, /* 00000064 //C 0f906  2701 db	100 */
0x0000f907, 0x00000000, /* 00000000 //C 0f907  2701 db */
0x0000f908, 0x0000f1e5, /* 0000f1e5 //C 0f908  2702 dd	cmd_d */
0x0000f909, 0x00000064, /* 00000064 //C 0f909  2703 db	100 */
0x0000f90a, 0x00000075, /* 00000075 //C 0f90a  2703 db	117 */
0x0000f90b, 0x0000006d, /* 0000006d //C 0f90b  2703 db	109 */
0x0000f90c, 0x00000070, /* 00000070 //C 0f90c  2703 db	112 */
0x0000f90d, 0x00000000, /* 00000000 //C 0f90d  2703 db */
0x0000f90e, 0x0000f218, /* 0000f218 //C 0f90e  2704 dd	cmd_l */
0x0000f90f, 0x0000006c, /* 0000006c //C 0f90f  2705 db	108 */
0x0000f910, 0x00000000, /* 00000000 //C 0f910  2705 db */
0x0000f911, 0x0000f218, /* 0000f218 //C 0f911  2706 dd	cmd_l */
0x0000f912, 0x0000006c, /* 0000006c //C 0f912  2707 db	108 */
0x0000f913, 0x0000006f, /* 0000006f //C 0f913  2707 db	111 */
0x0000f914, 0x00000061, /* 00000061 //C 0f914  2707 db	97 */
0x0000f915, 0x00000064, /* 00000064 //C 0f915  2707 db	100 */
0x0000f916, 0x00000000, /* 00000000 //C 0f916  2707 db */
0x0000f917, 0x0000f28e, /* 0000f28e //C 0f917  2708 dd	cmd_g */
0x0000f918, 0x00000067, /* 00000067 //C 0f918  2709 db	103 */
0x0000f919, 0x00000000, /* 00000000 //C 0f919  2709 db */
0x0000f91a, 0x0000f28e, /* 0000f28e //C 0f91a  2710 dd	cmd_g */
0x0000f91b, 0x00000067, /* 00000067 //C 0f91b  2711 db	103 */
0x0000f91c, 0x0000006f, /* 0000006f //C 0f91c  2711 db	111 */
0x0000f91d, 0x00000000, /* 00000000 //C 0f91d  2711 db */
0x0000f91e, 0x0000f28e, /* 0000f28e //C 0f91e  2712 dd	cmd_g */
0x0000f91f, 0x00000072, /* 00000072 //C 0f91f  2713 db	114 */
0x0000f920, 0x00000075, /* 00000075 //C 0f920  2713 db	117 */
0x0000f921, 0x0000006e, /* 0000006e //C 0f921  2713 db	110 */
0x0000f922, 0x00000000, /* 00000000 //C 0f922  2713 db */
0x0000f923, 0x0000f2cd, /* 0000f2cd //C 0f923  2714 dd	cmd_h */
0x0000f924, 0x0000003f, /* 0000003f //C 0f924  2715 db	63 */
0x0000f925, 0x00000000, /* 00000000 //C 0f925  2715 db */
0x0000f926, 0x0000f2cd, /* 0000f2cd //C 0f926  2716 dd	cmd_h */
0x0000f927, 0x00000068, /* 00000068 //C 0f927  2717 db	104 */
0x0000f928, 0x00000000, /* 00000000 //C 0f928  2717 db */
0x0000f929, 0x0000f2cd, /* 0000f2cd //C 0f929  2718 dd	cmd_h */
0x0000f92a, 0x00000068, /* 00000068 //C 0f92a  2719 db	104 */
0x0000f92b, 0x00000065, /* 00000065 //C 0f92b  2719 db	101 */
0x0000f92c, 0x0000006c, /* 0000006c //C 0f92c  2719 db	108 */
0x0000f92d, 0x00000070, /* 00000070 //C 0f92d  2719 db	112 */
0x0000f92e, 0x00000000, /* 00000000 //C 0f92e  2719 db */
0x0000f92f, 0x0000f334, /* 0000f334 //C 0f92f  2720 dd	cmd_r */
0x0000f930, 0x00000072, /* 00000072 //C 0f930  2721 db	114 */
0x0000f931, 0x00000000, /* 00000000 //C 0f931  2721 db */
0x0000f932, 0x0000f334, /* 0000f334 //C 0f932  2722 dd	cmd_r */
0x0000f933, 0x00000072, /* 00000072 //C 0f933  2723 db	114 */
0x0000f934, 0x00000065, /* 00000065 //C 0f934  2723 db	101 */
0x0000f935, 0x00000067, /* 00000067 //C 0f935  2723 db	103 */
0x0000f936, 0x00000000, /* 00000000 //C 0f936  2723 db */
0x0000f937, 0x0000f334, /* 0000f334 //C 0f937  2724 dd	cmd_r */
0x0000f938, 0x00000072, /* 00000072 //C 0f938  2725 db	114 */
0x0000f939, 0x00000065, /* 00000065 //C 0f939  2725 db	101 */
0x0000f93a, 0x00000067, /* 00000067 //C 0f93a  2725 db	103 */
0x0000f93b, 0x00000073, /* 00000073 //C 0f93b  2725 db	115 */
0x0000f93c, 0x00000000, /* 00000000 //C 0f93c  2725 db */
0x0000f93d, 0x0000f3c4, /* 0000f3c4 //C 0f93d  2726 dd	cmd_sp */
0x0000f93e, 0x00000073, /* 00000073 //C 0f93e  2727 db	115 */
0x0000f93f, 0x00000070, /* 00000070 //C 0f93f  2727 db	112 */
0x0000f940, 0x00000000, /* 00000000 //C 0f940  2727 db */
0x0000f941, 0x0000f3c7, /* 0000f3c7 //C 0f941  2728 dd	cmd_lr */
0x0000f942, 0x0000006c, /* 0000006c //C 0f942  2729 db	108 */
0x0000f943, 0x00000072, /* 00000072 //C 0f943  2729 db	114 */
0x0000f944, 0x00000000, /* 00000000 //C 0f944  2729 db */
0x0000f945, 0x0000f3ca, /* 0000f3ca //C 0f945  2730 dd	cmd_pc */
0x0000f946, 0x00000070, /* 00000070 //C 0f946  2731 db	112 */
0x0000f947, 0x00000063, /* 00000063 //C 0f947  2731 db	99 */
0x0000f948, 0x00000000, /* 00000000 //C 0f948  2731 db */
0x0000f949, 0x0000f3cd, /* 0000f3cd //C 0f949  2732 dd	cmd_f */
0x0000f94a, 0x00000066, /* 00000066 //C 0f94a  2733 db	102 */
0x0000f94b, 0x00000000, /* 00000000 //C 0f94b  2733 db */
0x0000f94c, 0x0000f3d0, /* 0000f3d0 //C 0f94c  2734 dd	cmd_v */
0x0000f94d, 0x00000076, /* 00000076 //C 0f94d  2735 db	118 */
0x0000f94e, 0x00000065, /* 00000065 //C 0f94e  2735 db	101 */
0x0000f94f, 0x00000072, /* 00000072 //C 0f94f  2735 db	114 */
0x0000f950, 0x00000000, /* 00000000 //C 0f950  2735 db */
0x0000f951, 0x0000f3d0, /* 0000f3d0 //C 0f951  2736 dd	cmd_v */
0x0000f952, 0x00000076, /* 00000076 //C 0f952  2737 db	118 */
0x0000f953, 0x00000000, /* 00000000 //C 0f953  2737 db */
0x0000f954, 0x0000f3fc, /* 0000f3fc //C 0f954  2738 dd	cmd_q */
0x0000f955, 0x00000071, /* 00000071 //C 0f955  2739 db	113 */
0x0000f956, 0x00000075, /* 00000075 //C 0f956  2739 db	117 */
0x0000f957, 0x00000069, /* 00000069 //C 0f957  2739 db	105 */
0x0000f958, 0x00000074, /* 00000074 //C 0f958  2739 db	116 */
0x0000f959, 0x00000000, /* 00000000 //C 0f959  2739 db */
0x0000f95a, 0x00000000, /* 00000000 //C 0f95a  2740 dd	0 */
0x0000f95b, 0x00000000, /* 00000000 //C 0f95b  2741 dd	0 */
0x0000f95c, 0x0000006d, /* 0000006d //C 0f95c  2743 db	109 */
0x0000f95d, 0x0000005b, /* 0000005b //C 0f95d  2743 db	91 */
0x0000f95e, 0x00000065, /* 00000065 //C 0f95e  2743 db	101 */
0x0000f95f, 0x0000006d, /* 0000006d //C 0f95f  2743 db	109 */
0x0000f960, 0x0000005d, /* 0000005d //C 0f960  2743 db	93 */
0x0000f961, 0x00000020, /* 00000020 //C 0f961  2743 db	32 */
0x0000f962, 0x00000061, /* 00000061 //C 0f962  2743 db	97 */
0x0000f963, 0x00000064, /* 00000064 //C 0f963  2743 db	100 */
0x0000f964, 0x00000064, /* 00000064 //C 0f964  2743 db	100 */
0x0000f965, 0x00000072, /* 00000072 //C 0f965  2743 db	114 */
0x0000f966, 0x00000020, /* 00000020 //C 0f966  2743 db	32 */
0x0000f967, 0x0000005b, /* 0000005b //C 0f967  2743 db	91 */
0x0000f968, 0x00000076, /* 00000076 //C 0f968  2743 db	118 */
0x0000f969, 0x00000061, /* 00000061 //C 0f969  2743 db	97 */
0x0000f96a, 0x0000006c, /* 0000006c //C 0f96a  2743 db	108 */
0x0000f96b, 0x0000005d, /* 0000005d //C 0f96b  2743 db	93 */
0x0000f96c, 0x00000020, /* 00000020 //C 0f96c  2743 db	32 */
0x0000f96d, 0x00000020, /* 00000020 //C 0f96d  2743 db	32 */
0x0000f96e, 0x00000047, /* 00000047 //C 0f96e  2743 db	71 */
0x0000f96f, 0x00000065, /* 00000065 //C 0f96f  2743 db	101 */
0x0000f970, 0x00000074, /* 00000074 //C 0f970  2743 db	116 */
0x0000f971, 0x0000002f, /* 0000002f //C 0f971  2743 db	47 */
0x0000f972, 0x00000073, /* 00000073 //C 0f972  2743 db	115 */
0x0000f973, 0x00000065, /* 00000065 //C 0f973  2743 db	101 */
0x0000f974, 0x00000074, /* 00000074 //C 0f974  2743 db	116 */
0x0000f975, 0x00000020, /* 00000020 //C 0f975  2743 db	32 */
0x0000f976, 0x0000006d, /* 0000006d //C 0f976  2743 db	109 */
0x0000f977, 0x00000065, /* 00000065 //C 0f977  2743 db	101 */
0x0000f978, 0x0000006d, /* 0000006d //C 0f978  2743 db	109 */
0x0000f979, 0x0000006f, /* 0000006f //C 0f979  2743 db	111 */
0x0000f97a, 0x00000072, /* 00000072 //C 0f97a  2743 db	114 */
0x0000f97b, 0x00000079, /* 00000079 //C 0f97b  2743 db	121 */
0x0000f97c, 0x0000000a, /* 0000000a //C 0f97c  2743 db	10 */
0x0000f97d, 0x00000000, /* 00000000 //C 0f97d  2743 db */
0x0000f97e, 0x00000064, /* 00000064 //C 0f97e  2744 db	100 */
0x0000f97f, 0x0000005b, /* 0000005b //C 0f97f  2744 db	91 */
0x0000f980, 0x00000075, /* 00000075 //C 0f980  2744 db	117 */
0x0000f981, 0x0000006d, /* 0000006d //C 0f981  2744 db	109 */
0x0000f982, 0x00000070, /* 00000070 //C 0f982  2744 db	112 */
0x0000f983, 0x0000005d, /* 0000005d //C 0f983  2744 db	93 */
0x0000f984, 0x00000020, /* 00000020 //C 0f984  2744 db	32 */
0x0000f985, 0x00000073, /* 00000073 //C 0f985  2744 db	115 */
0x0000f986, 0x00000074, /* 00000074 //C 0f986  2744 db	116 */
0x0000f987, 0x00000061, /* 00000061 //C 0f987  2744 db	97 */
0x0000f988, 0x00000072, /* 00000072 //C 0f988  2744 db	114 */
0x0000f989, 0x00000074, /* 00000074 //C 0f989  2744 db	116 */
0x0000f98a, 0x00000020, /* 00000020 //C 0f98a  2744 db	32 */
0x0000f98b, 0x00000065, /* 00000065 //C 0f98b  2744 db	101 */
0x0000f98c, 0x0000006e, /* 0000006e //C 0f98c  2744 db	110 */
0x0000f98d, 0x00000064, /* 00000064 //C 0f98d  2744 db	100 */
0x0000f98e, 0x00000020, /* 00000020 //C 0f98e  2744 db	32 */
0x0000f98f, 0x00000020, /* 00000020 //C 0f98f  2744 db	32 */
0x0000f990, 0x00000044, /* 00000044 //C 0f990  2744 db	68 */
0x0000f991, 0x00000075, /* 00000075 //C 0f991  2744 db	117 */
0x0000f992, 0x0000006d, /* 0000006d //C 0f992  2744 db	109 */
0x0000f993, 0x00000070, /* 00000070 //C 0f993  2744 db	112 */
0x0000f994, 0x00000020, /* 00000020 //C 0f994  2744 db	32 */
0x0000f995, 0x0000006d, /* 0000006d //C 0f995  2744 db	109 */
0x0000f996, 0x00000065, /* 00000065 //C 0f996  2744 db	101 */
0x0000f997, 0x0000006d, /* 0000006d //C 0f997  2744 db	109 */
0x0000f998, 0x0000006f, /* 0000006f //C 0f998  2744 db	111 */
0x0000f999, 0x00000072, /* 00000072 //C 0f999  2744 db	114 */
0x0000f99a, 0x00000079, /* 00000079 //C 0f99a  2744 db	121 */
0x0000f99b, 0x00000020, /* 00000020 //C 0f99b  2744 db	32 */
0x0000f99c, 0x00000063, /* 00000063 //C 0f99c  2744 db	99 */
0x0000f99d, 0x0000006f, /* 0000006f //C 0f99d  2744 db	111 */
0x0000f99e, 0x0000006e, /* 0000006e //C 0f99e  2744 db	110 */
0x0000f99f, 0x00000074, /* 00000074 //C 0f99f  2744 db	116 */
0x0000f9a0, 0x00000065, /* 00000065 //C 0f9a0  2744 db	101 */
0x0000f9a1, 0x0000006e, /* 0000006e //C 0f9a1  2744 db	110 */
0x0000f9a2, 0x00000074, /* 00000074 //C 0f9a2  2744 db	116 */
0x0000f9a3, 0x0000000a, /* 0000000a //C 0f9a3  2744 db	10 */
0x0000f9a4, 0x00000000, /* 00000000 //C 0f9a4  2744 db */
0x0000f9a5, 0x0000006c, /* 0000006c //C 0f9a5  2745 db	108 */
0x0000f9a6, 0x0000005b, /* 0000005b //C 0f9a6  2745 db	91 */
0x0000f9a7, 0x0000006f, /* 0000006f //C 0f9a7  2745 db	111 */
0x0000f9a8, 0x00000061, /* 00000061 //C 0f9a8  2745 db	97 */
0x0000f9a9, 0x00000064, /* 00000064 //C 0f9a9  2745 db	100 */
0x0000f9aa, 0x0000005d, /* 0000005d //C 0f9aa  2745 db	93 */
0x0000f9ab, 0x00000020, /* 00000020 //C 0f9ab  2745 db	32 */
0x0000f9ac, 0x00000020, /* 00000020 //C 0f9ac  2745 db	32 */
0x0000f9ad, 0x00000020, /* 00000020 //C 0f9ad  2745 db	32 */
0x0000f9ae, 0x00000020, /* 00000020 //C 0f9ae  2745 db	32 */
0x0000f9af, 0x00000020, /* 00000020 //C 0f9af  2745 db	32 */
0x0000f9b0, 0x00000020, /* 00000020 //C 0f9b0  2745 db	32 */
0x0000f9b1, 0x00000020, /* 00000020 //C 0f9b1  2745 db	32 */
0x0000f9b2, 0x00000020, /* 00000020 //C 0f9b2  2745 db	32 */
0x0000f9b3, 0x00000020, /* 00000020 //C 0f9b3  2745 db	32 */
0x0000f9b4, 0x00000020, /* 00000020 //C 0f9b4  2745 db	32 */
0x0000f9b5, 0x00000020, /* 00000020 //C 0f9b5  2745 db	32 */
0x0000f9b6, 0x00000020, /* 00000020 //C 0f9b6  2745 db	32 */
0x0000f9b7, 0x0000004c, /* 0000004c //C 0f9b7  2745 db	76 */
0x0000f9b8, 0x0000006f, /* 0000006f //C 0f9b8  2745 db	111 */
0x0000f9b9, 0x00000061, /* 00000061 //C 0f9b9  2745 db	97 */
0x0000f9ba, 0x00000064, /* 00000064 //C 0f9ba  2745 db	100 */
0x0000f9bb, 0x00000020, /* 00000020 //C 0f9bb  2745 db	32 */
0x0000f9bc, 0x00000068, /* 00000068 //C 0f9bc  2745 db	104 */
0x0000f9bd, 0x00000065, /* 00000065 //C 0f9bd  2745 db	101 */
0x0000f9be, 0x00000078, /* 00000078 //C 0f9be  2745 db	120 */
0x0000f9bf, 0x00000020, /* 00000020 //C 0f9bf  2745 db	32 */
0x0000f9c0, 0x00000066, /* 00000066 //C 0f9c0  2745 db	102 */
0x0000f9c1, 0x00000069, /* 00000069 //C 0f9c1  2745 db	105 */
0x0000f9c2, 0x0000006c, /* 0000006c //C 0f9c2  2745 db	108 */
0x0000f9c3, 0x00000065, /* 00000065 //C 0f9c3  2745 db	101 */
0x0000f9c4, 0x00000020, /* 00000020 //C 0f9c4  2745 db	32 */
0x0000f9c5, 0x00000074, /* 00000074 //C 0f9c5  2745 db	116 */
0x0000f9c6, 0x0000006f, /* 0000006f //C 0f9c6  2745 db	111 */
0x0000f9c7, 0x00000020, /* 00000020 //C 0f9c7  2745 db	32 */
0x0000f9c8, 0x0000006d, /* 0000006d //C 0f9c8  2745 db	109 */
0x0000f9c9, 0x00000065, /* 00000065 //C 0f9c9  2745 db	101 */
0x0000f9ca, 0x0000006d, /* 0000006d //C 0f9ca  2745 db	109 */
0x0000f9cb, 0x0000006f, /* 0000006f //C 0f9cb  2745 db	111 */
0x0000f9cc, 0x00000072, /* 00000072 //C 0f9cc  2745 db	114 */
0x0000f9cd, 0x00000079, /* 00000079 //C 0f9cd  2745 db	121 */
0x0000f9ce, 0x0000000a, /* 0000000a //C 0f9ce  2745 db	10 */
0x0000f9cf, 0x00000000, /* 00000000 //C 0f9cf  2745 db */
0x0000f9d0, 0x00000067, /* 00000067 //C 0f9d0  2746 db	103 */
0x0000f9d1, 0x0000005b, /* 0000005b //C 0f9d1  2746 db	91 */
0x0000f9d2, 0x0000006f, /* 0000006f //C 0f9d2  2746 db	111 */
0x0000f9d3, 0x0000005d, /* 0000005d //C 0f9d3  2746 db	93 */
0x0000f9d4, 0x0000007c, /* 0000007c //C 0f9d4  2746 db	124 */
0x0000f9d5, 0x00000072, /* 00000072 //C 0f9d5  2746 db	114 */
0x0000f9d6, 0x00000075, /* 00000075 //C 0f9d6  2746 db	117 */
0x0000f9d7, 0x0000006e, /* 0000006e //C 0f9d7  2746 db	110 */
0x0000f9d8, 0x00000020, /* 00000020 //C 0f9d8  2746 db	32 */
0x0000f9d9, 0x0000005b, /* 0000005b //C 0f9d9  2746 db	91 */
0x0000f9da, 0x00000061, /* 00000061 //C 0f9da  2746 db	97 */
0x0000f9db, 0x00000064, /* 00000064 //C 0f9db  2746 db	100 */
0x0000f9dc, 0x00000064, /* 00000064 //C 0f9dc  2746 db	100 */
0x0000f9dd, 0x00000072, /* 00000072 //C 0f9dd  2746 db	114 */
0x0000f9de, 0x0000005d, /* 0000005d //C 0f9de  2746 db	93 */
0x0000f9df, 0x00000020, /* 00000020 //C 0f9df  2746 db	32 */
0x0000f9e0, 0x00000020, /* 00000020 //C 0f9e0  2746 db	32 */
0x0000f9e1, 0x00000020, /* 00000020 //C 0f9e1  2746 db	32 */
0x0000f9e2, 0x00000052, /* 00000052 //C 0f9e2  2746 db	82 */
0x0000f9e3, 0x00000075, /* 00000075 //C 0f9e3  2746 db	117 */
0x0000f9e4, 0x0000006e, /* 0000006e //C 0f9e4  2746 db	110 */
0x0000f9e5, 0x00000020, /* 00000020 //C 0f9e5  2746 db	32 */
0x0000f9e6, 0x00000066, /* 00000066 //C 0f9e6  2746 db	102 */
0x0000f9e7, 0x00000072, /* 00000072 //C 0f9e7  2746 db	114 */
0x0000f9e8, 0x0000006f, /* 0000006f //C 0f9e8  2746 db	111 */
0x0000f9e9, 0x0000006d, /* 0000006d //C 0f9e9  2746 db	109 */
0x0000f9ea, 0x00000020, /* 00000020 //C 0f9ea  2746 db	32 */
0x0000f9eb, 0x00000061, /* 00000061 //C 0f9eb  2746 db	97 */
0x0000f9ec, 0x00000064, /* 00000064 //C 0f9ec  2746 db	100 */
0x0000f9ed, 0x00000064, /* 00000064 //C 0f9ed  2746 db	100 */
0x0000f9ee, 0x00000072, /* 00000072 //C 0f9ee  2746 db	114 */
0x0000f9ef, 0x00000065, /* 00000065 //C 0f9ef  2746 db	101 */
0x0000f9f0, 0x00000073, /* 00000073 //C 0f9f0  2746 db	115 */
0x0000f9f1, 0x00000073, /* 00000073 //C 0f9f1  2746 db	115 */
0x0000f9f2, 0x0000000a, /* 0000000a //C 0f9f2  2746 db	10 */
0x0000f9f3, 0x00000000, /* 00000000 //C 0f9f3  2746 db */
0x0000f9f4, 0x00000072, /* 00000072 //C 0f9f4  2747 db	114 */
0x0000f9f5, 0x0000005b, /* 0000005b //C 0f9f5  2747 db	91 */
0x0000f9f6, 0x00000065, /* 00000065 //C 0f9f6  2747 db	101 */
0x0000f9f7, 0x00000067, /* 00000067 //C 0f9f7  2747 db	103 */
0x0000f9f8, 0x0000005b, /* 0000005b //C 0f9f8  2747 db	91 */
0x0000f9f9, 0x00000073, /* 00000073 //C 0f9f9  2747 db	115 */
0x0000f9fa, 0x0000005d, /* 0000005d //C 0f9fa  2747 db	93 */
0x0000f9fb, 0x0000005d, /* 0000005d //C 0f9fb  2747 db	93 */
0x0000f9fc, 0x00000020, /* 00000020 //C 0f9fc  2747 db	32 */
0x0000f9fd, 0x00000020, /* 00000020 //C 0f9fd  2747 db	32 */
0x0000f9fe, 0x00000020, /* 00000020 //C 0f9fe  2747 db	32 */
0x0000f9ff, 0x00000020, /* 00000020 //C 0f9ff  2747 db	32 */
0x0000fa00, 0x00000020, /* 00000020 //C 0fa00  2747 db	32 */
0x0000fa01, 0x00000020, /* 00000020 //C 0fa01  2747 db	32 */
0x0000fa02, 0x00000020, /* 00000020 //C 0fa02  2747 db	32 */
0x0000fa03, 0x00000020, /* 00000020 //C 0fa03  2747 db	32 */
0x0000fa04, 0x00000020, /* 00000020 //C 0fa04  2747 db	32 */
0x0000fa05, 0x00000020, /* 00000020 //C 0fa05  2747 db	32 */
0x0000fa06, 0x00000050, /* 00000050 //C 0fa06  2747 db	80 */
0x0000fa07, 0x00000072, /* 00000072 //C 0fa07  2747 db	114 */
0x0000fa08, 0x00000069, /* 00000069 //C 0fa08  2747 db	105 */
0x0000fa09, 0x0000006e, /* 0000006e //C 0fa09  2747 db	110 */
0x0000fa0a, 0x00000074, /* 00000074 //C 0fa0a  2747 db	116 */
0x0000fa0b, 0x00000020, /* 00000020 //C 0fa0b  2747 db	32 */
0x0000fa0c, 0x00000072, /* 00000072 //C 0fa0c  2747 db	114 */
0x0000fa0d, 0x00000065, /* 00000065 //C 0fa0d  2747 db	101 */
0x0000fa0e, 0x00000067, /* 00000067 //C 0fa0e  2747 db	103 */
0x0000fa0f, 0x00000069, /* 00000069 //C 0fa0f  2747 db	105 */
0x0000fa10, 0x00000073, /* 00000073 //C 0fa10  2747 db	115 */
0x0000fa11, 0x00000074, /* 00000074 //C 0fa11  2747 db	116 */
0x0000fa12, 0x00000065, /* 00000065 //C 0fa12  2747 db	101 */
0x0000fa13, 0x00000072, /* 00000072 //C 0fa13  2747 db	114 */
0x0000fa14, 0x00000073, /* 00000073 //C 0fa14  2747 db	115 */
0x0000fa15, 0x0000000a, /* 0000000a //C 0fa15  2747 db	10 */
0x0000fa16, 0x00000000, /* 00000000 //C 0fa16  2747 db */
0x0000fa17, 0x00000072, /* 00000072 //C 0fa17  2748 db	114 */
0x0000fa18, 0x00000058, /* 00000058 //C 0fa18  2748 db	88 */
0x0000fa19, 0x00000020, /* 00000020 //C 0fa19  2748 db	32 */
0x0000fa1a, 0x0000005b, /* 0000005b //C 0fa1a  2748 db	91 */
0x0000fa1b, 0x00000076, /* 00000076 //C 0fa1b  2748 db	118 */
0x0000fa1c, 0x00000061, /* 00000061 //C 0fa1c  2748 db	97 */
0x0000fa1d, 0x0000006c, /* 0000006c //C 0fa1d  2748 db	108 */
0x0000fa1e, 0x0000005d, /* 0000005d //C 0fa1e  2748 db	93 */
0x0000fa1f, 0x00000020, /* 00000020 //C 0fa1f  2748 db	32 */
0x0000fa20, 0x00000020, /* 00000020 //C 0fa20  2748 db	32 */
0x0000fa21, 0x00000020, /* 00000020 //C 0fa21  2748 db	32 */
0x0000fa22, 0x00000020, /* 00000020 //C 0fa22  2748 db	32 */
0x0000fa23, 0x00000020, /* 00000020 //C 0fa23  2748 db	32 */
0x0000fa24, 0x00000020, /* 00000020 //C 0fa24  2748 db	32 */
0x0000fa25, 0x00000020, /* 00000020 //C 0fa25  2748 db	32 */
0x0000fa26, 0x00000020, /* 00000020 //C 0fa26  2748 db	32 */
0x0000fa27, 0x00000020, /* 00000020 //C 0fa27  2748 db	32 */
0x0000fa28, 0x00000020, /* 00000020 //C 0fa28  2748 db	32 */
0x0000fa29, 0x00000047, /* 00000047 //C 0fa29  2748 db	71 */
0x0000fa2a, 0x00000065, /* 00000065 //C 0fa2a  2748 db	101 */
0x0000fa2b, 0x00000074, /* 00000074 //C 0fa2b  2748 db	116 */
0x0000fa2c, 0x0000002f, /* 0000002f //C 0fa2c  2748 db	47 */
0x0000fa2d, 0x00000073, /* 00000073 //C 0fa2d  2748 db	115 */
0x0000fa2e, 0x00000065, /* 00000065 //C 0fa2e  2748 db	101 */
0x0000fa2f, 0x00000074, /* 00000074 //C 0fa2f  2748 db	116 */
0x0000fa30, 0x00000020, /* 00000020 //C 0fa30  2748 db	32 */
0x0000fa31, 0x00000052, /* 00000052 //C 0fa31  2748 db	82 */
0x0000fa32, 0x00000058, /* 00000058 //C 0fa32  2748 db	88 */
0x0000fa33, 0x0000000a, /* 0000000a //C 0fa33  2748 db	10 */
0x0000fa34, 0x00000000, /* 00000000 //C 0fa34  2748 db */
0x0000fa35, 0x00000073, /* 00000073 //C 0fa35  2749 db	115 */
0x0000fa36, 0x00000070, /* 00000070 //C 0fa36  2749 db	112 */
0x0000fa37, 0x00000020, /* 00000020 //C 0fa37  2749 db	32 */
0x0000fa38, 0x0000005b, /* 0000005b //C 0fa38  2749 db	91 */
0x0000fa39, 0x00000076, /* 00000076 //C 0fa39  2749 db	118 */
0x0000fa3a, 0x00000061, /* 00000061 //C 0fa3a  2749 db	97 */
0x0000fa3b, 0x0000006c, /* 0000006c //C 0fa3b  2749 db	108 */
0x0000fa3c, 0x0000005d, /* 0000005d //C 0fa3c  2749 db	93 */
0x0000fa3d, 0x00000020, /* 00000020 //C 0fa3d  2749 db	32 */
0x0000fa3e, 0x00000020, /* 00000020 //C 0fa3e  2749 db	32 */
0x0000fa3f, 0x00000020, /* 00000020 //C 0fa3f  2749 db	32 */
0x0000fa40, 0x00000020, /* 00000020 //C 0fa40  2749 db	32 */
0x0000fa41, 0x00000020, /* 00000020 //C 0fa41  2749 db	32 */
0x0000fa42, 0x00000020, /* 00000020 //C 0fa42  2749 db	32 */
0x0000fa43, 0x00000020, /* 00000020 //C 0fa43  2749 db	32 */
0x0000fa44, 0x00000020, /* 00000020 //C 0fa44  2749 db	32 */
0x0000fa45, 0x00000020, /* 00000020 //C 0fa45  2749 db	32 */
0x0000fa46, 0x00000020, /* 00000020 //C 0fa46  2749 db	32 */
0x0000fa47, 0x00000047, /* 00000047 //C 0fa47  2749 db	71 */
0x0000fa48, 0x00000065, /* 00000065 //C 0fa48  2749 db	101 */
0x0000fa49, 0x00000074, /* 00000074 //C 0fa49  2749 db	116 */
0x0000fa4a, 0x0000002f, /* 0000002f //C 0fa4a  2749 db	47 */
0x0000fa4b, 0x00000073, /* 00000073 //C 0fa4b  2749 db	115 */
0x0000fa4c, 0x00000065, /* 00000065 //C 0fa4c  2749 db	101 */
0x0000fa4d, 0x00000074, /* 00000074 //C 0fa4d  2749 db	116 */
0x0000fa4e, 0x00000020, /* 00000020 //C 0fa4e  2749 db	32 */
0x0000fa4f, 0x00000052, /* 00000052 //C 0fa4f  2749 db	82 */
0x0000fa50, 0x00000031, /* 00000031 //C 0fa50  2749 db	49 */
0x0000fa51, 0x00000033, /* 00000033 //C 0fa51  2749 db	51 */
0x0000fa52, 0x0000000a, /* 0000000a //C 0fa52  2749 db	10 */
0x0000fa53, 0x00000000, /* 00000000 //C 0fa53  2749 db */
0x0000fa54, 0x0000006c, /* 0000006c //C 0fa54  2750 db	108 */
0x0000fa55, 0x00000072, /* 00000072 //C 0fa55  2750 db	114 */
0x0000fa56, 0x00000020, /* 00000020 //C 0fa56  2750 db	32 */
0x0000fa57, 0x0000005b, /* 0000005b //C 0fa57  2750 db	91 */
0x0000fa58, 0x00000076, /* 00000076 //C 0fa58  2750 db	118 */
0x0000fa59, 0x00000061, /* 00000061 //C 0fa59  2750 db	97 */
0x0000fa5a, 0x0000006c, /* 0000006c //C 0fa5a  2750 db	108 */
0x0000fa5b, 0x0000005d, /* 0000005d //C 0fa5b  2750 db	93 */
0x0000fa5c, 0x00000020, /* 00000020 //C 0fa5c  2750 db	32 */
0x0000fa5d, 0x00000020, /* 00000020 //C 0fa5d  2750 db	32 */
0x0000fa5e, 0x00000020, /* 00000020 //C 0fa5e  2750 db	32 */
0x0000fa5f, 0x00000020, /* 00000020 //C 0fa5f  2750 db	32 */
0x0000fa60, 0x00000020, /* 00000020 //C 0fa60  2750 db	32 */
0x0000fa61, 0x00000020, /* 00000020 //C 0fa61  2750 db	32 */
0x0000fa62, 0x00000020, /* 00000020 //C 0fa62  2750 db	32 */
0x0000fa63, 0x00000020, /* 00000020 //C 0fa63  2750 db	32 */
0x0000fa64, 0x00000020, /* 00000020 //C 0fa64  2750 db	32 */
0x0000fa65, 0x00000020, /* 00000020 //C 0fa65  2750 db	32 */
0x0000fa66, 0x00000047, /* 00000047 //C 0fa66  2750 db	71 */
0x0000fa67, 0x00000065, /* 00000065 //C 0fa67  2750 db	101 */
0x0000fa68, 0x00000074, /* 00000074 //C 0fa68  2750 db	116 */
0x0000fa69, 0x0000002f, /* 0000002f //C 0fa69  2750 db	47 */
0x0000fa6a, 0x00000073, /* 00000073 //C 0fa6a  2750 db	115 */
0x0000fa6b, 0x00000065, /* 00000065 //C 0fa6b  2750 db	101 */
0x0000fa6c, 0x00000074, /* 00000074 //C 0fa6c  2750 db	116 */
0x0000fa6d, 0x00000020, /* 00000020 //C 0fa6d  2750 db	32 */
0x0000fa6e, 0x00000052, /* 00000052 //C 0fa6e  2750 db	82 */
0x0000fa6f, 0x00000031, /* 00000031 //C 0fa6f  2750 db	49 */
0x0000fa70, 0x00000034, /* 00000034 //C 0fa70  2750 db	52 */
0x0000fa71, 0x0000000a, /* 0000000a //C 0fa71  2750 db	10 */
0x0000fa72, 0x00000000, /* 00000000 //C 0fa72  2750 db */
0x0000fa73, 0x00000070, /* 00000070 //C 0fa73  2751 db	112 */
0x0000fa74, 0x00000063, /* 00000063 //C 0fa74  2751 db	99 */
0x0000fa75, 0x00000020, /* 00000020 //C 0fa75  2751 db	32 */
0x0000fa76, 0x0000005b, /* 0000005b //C 0fa76  2751 db	91 */
0x0000fa77, 0x00000076, /* 00000076 //C 0fa77  2751 db	118 */
0x0000fa78, 0x00000061, /* 00000061 //C 0fa78  2751 db	97 */
0x0000fa79, 0x0000006c, /* 0000006c //C 0fa79  2751 db	108 */
0x0000fa7a, 0x0000005d, /* 0000005d //C 0fa7a  2751 db	93 */
0x0000fa7b, 0x00000020, /* 00000020 //C 0fa7b  2751 db	32 */
0x0000fa7c, 0x00000020, /* 00000020 //C 0fa7c  2751 db	32 */
0x0000fa7d, 0x00000020, /* 00000020 //C 0fa7d  2751 db	32 */
0x0000fa7e, 0x00000020, /* 00000020 //C 0fa7e  2751 db	32 */
0x0000fa7f, 0x00000020, /* 00000020 //C 0fa7f  2751 db	32 */
0x0000fa80, 0x00000020, /* 00000020 //C 0fa80  2751 db	32 */
0x0000fa81, 0x00000020, /* 00000020 //C 0fa81  2751 db	32 */
0x0000fa82, 0x00000020, /* 00000020 //C 0fa82  2751 db	32 */
0x0000fa83, 0x00000020, /* 00000020 //C 0fa83  2751 db	32 */
0x0000fa84, 0x00000020, /* 00000020 //C 0fa84  2751 db	32 */
0x0000fa85, 0x00000047, /* 00000047 //C 0fa85  2751 db	71 */
0x0000fa86, 0x00000065, /* 00000065 //C 0fa86  2751 db	101 */
0x0000fa87, 0x00000074, /* 00000074 //C 0fa87  2751 db	116 */
0x0000fa88, 0x0000002f, /* 0000002f //C 0fa88  2751 db	47 */
0x0000fa89, 0x00000073, /* 00000073 //C 0fa89  2751 db	115 */
0x0000fa8a, 0x00000065, /* 00000065 //C 0fa8a  2751 db	101 */
0x0000fa8b, 0x00000074, /* 00000074 //C 0fa8b  2751 db	116 */
0x0000fa8c, 0x00000020, /* 00000020 //C 0fa8c  2751 db	32 */
0x0000fa8d, 0x00000052, /* 00000052 //C 0fa8d  2751 db	82 */
0x0000fa8e, 0x00000031, /* 00000031 //C 0fa8e  2751 db	49 */
0x0000fa8f, 0x00000035, /* 00000035 //C 0fa8f  2751 db	53 */
0x0000fa90, 0x0000000a, /* 0000000a //C 0fa90  2751 db	10 */
0x0000fa91, 0x00000000, /* 00000000 //C 0fa91  2751 db */
0x0000fa92, 0x00000066, /* 00000066 //C 0fa92  2752 db	102 */
0x0000fa93, 0x00000020, /* 00000020 //C 0fa93  2752 db	32 */
0x0000fa94, 0x0000005b, /* 0000005b //C 0fa94  2752 db	91 */
0x0000fa95, 0x00000076, /* 00000076 //C 0fa95  2752 db	118 */
0x0000fa96, 0x00000061, /* 00000061 //C 0fa96  2752 db	97 */
0x0000fa97, 0x0000006c, /* 0000006c //C 0fa97  2752 db	108 */
0x0000fa98, 0x0000005d, /* 0000005d //C 0fa98  2752 db	93 */
0x0000fa99, 0x00000020, /* 00000020 //C 0fa99  2752 db	32 */
0x0000fa9a, 0x00000020, /* 00000020 //C 0fa9a  2752 db	32 */
0x0000fa9b, 0x00000020, /* 00000020 //C 0fa9b  2752 db	32 */
0x0000fa9c, 0x00000020, /* 00000020 //C 0fa9c  2752 db	32 */
0x0000fa9d, 0x00000020, /* 00000020 //C 0fa9d  2752 db	32 */
0x0000fa9e, 0x00000020, /* 00000020 //C 0fa9e  2752 db	32 */
0x0000fa9f, 0x00000020, /* 00000020 //C 0fa9f  2752 db	32 */
0x0000faa0, 0x00000020, /* 00000020 //C 0faa0  2752 db	32 */
0x0000faa1, 0x00000020, /* 00000020 //C 0faa1  2752 db	32 */
0x0000faa2, 0x00000020, /* 00000020 //C 0faa2  2752 db	32 */
0x0000faa3, 0x00000020, /* 00000020 //C 0faa3  2752 db	32 */
0x0000faa4, 0x00000047, /* 00000047 //C 0faa4  2752 db	71 */
0x0000faa5, 0x00000065, /* 00000065 //C 0faa5  2752 db	101 */
0x0000faa6, 0x00000074, /* 00000074 //C 0faa6  2752 db	116 */
0x0000faa7, 0x0000002f, /* 0000002f //C 0faa7  2752 db	47 */
0x0000faa8, 0x00000073, /* 00000073 //C 0faa8  2752 db	115 */
0x0000faa9, 0x00000065, /* 00000065 //C 0faa9  2752 db	101 */
0x0000faaa, 0x00000074, /* 00000074 //C 0faaa  2752 db	116 */
0x0000faab, 0x00000020, /* 00000020 //C 0faab  2752 db	32 */
0x0000faac, 0x00000066, /* 00000066 //C 0faac  2752 db	102 */
0x0000faad, 0x0000006c, /* 0000006c //C 0faad  2752 db	108 */
0x0000faae, 0x00000061, /* 00000061 //C 0faae  2752 db	97 */
0x0000faaf, 0x00000067, /* 00000067 //C 0faaf  2752 db	103 */
0x0000fab0, 0x00000073, /* 00000073 //C 0fab0  2752 db	115 */
0x0000fab1, 0x0000000a, /* 0000000a //C 0fab1  2752 db	10 */
0x0000fab2, 0x00000000, /* 00000000 //C 0fab2  2752 db */
0x0000fab3, 0x00000076, /* 00000076 //C 0fab3  2753 db	118 */
0x0000fab4, 0x0000005b, /* 0000005b //C 0fab4  2753 db	91 */
0x0000fab5, 0x00000065, /* 00000065 //C 0fab5  2753 db	101 */
0x0000fab6, 0x00000072, /* 00000072 //C 0fab6  2753 db	114 */
0x0000fab7, 0x0000005d, /* 0000005d //C 0fab7  2753 db	93 */
0x0000fab8, 0x00000020, /* 00000020 //C 0fab8  2753 db	32 */
0x0000fab9, 0x00000020, /* 00000020 //C 0fab9  2753 db	32 */
0x0000faba, 0x00000020, /* 00000020 //C 0faba  2753 db	32 */
0x0000fabb, 0x00000020, /* 00000020 //C 0fabb  2753 db	32 */
0x0000fabc, 0x00000020, /* 00000020 //C 0fabc  2753 db	32 */
0x0000fabd, 0x00000020, /* 00000020 //C 0fabd  2753 db	32 */
0x0000fabe, 0x00000020, /* 00000020 //C 0fabe  2753 db	32 */
0x0000fabf, 0x00000020, /* 00000020 //C 0fabf  2753 db	32 */
0x0000fac0, 0x00000020, /* 00000020 //C 0fac0  2753 db	32 */
0x0000fac1, 0x00000020, /* 00000020 //C 0fac1  2753 db	32 */
0x0000fac2, 0x00000020, /* 00000020 //C 0fac2  2753 db	32 */
0x0000fac3, 0x00000020, /* 00000020 //C 0fac3  2753 db	32 */
0x0000fac4, 0x00000020, /* 00000020 //C 0fac4  2753 db	32 */
0x0000fac5, 0x00000050, /* 00000050 //C 0fac5  2753 db	80 */
0x0000fac6, 0x00000072, /* 00000072 //C 0fac6  2753 db	114 */
0x0000fac7, 0x00000069, /* 00000069 //C 0fac7  2753 db	105 */
0x0000fac8, 0x0000006e, /* 0000006e //C 0fac8  2753 db	110 */
0x0000fac9, 0x00000074, /* 00000074 //C 0fac9  2753 db	116 */
0x0000faca, 0x00000020, /* 00000020 //C 0faca  2753 db	32 */
0x0000facb, 0x00000070, /* 00000070 //C 0facb  2753 db	112 */
0x0000facc, 0x0000006d, /* 0000006d //C 0facc  2753 db	109 */
0x0000facd, 0x0000006f, /* 0000006f //C 0facd  2753 db	111 */
0x0000face, 0x0000006e, /* 0000006e //C 0face  2753 db	110 */
0x0000facf, 0x00000020, /* 00000020 //C 0facf  2753 db	32 */
0x0000fad0, 0x00000061, /* 00000061 //C 0fad0  2753 db	97 */
0x0000fad1, 0x0000006e, /* 0000006e //C 0fad1  2753 db	110 */
0x0000fad2, 0x00000064, /* 00000064 //C 0fad2  2753 db	100 */
0x0000fad3, 0x00000020, /* 00000020 //C 0fad3  2753 db	32 */
0x0000fad4, 0x00000063, /* 00000063 //C 0fad4  2753 db	99 */
0x0000fad5, 0x00000070, /* 00000070 //C 0fad5  2753 db	112 */
0x0000fad6, 0x00000075, /* 00000075 //C 0fad6  2753 db	117 */
0x0000fad7, 0x00000020, /* 00000020 //C 0fad7  2753 db	32 */
0x0000fad8, 0x00000076, /* 00000076 //C 0fad8  2753 db	118 */
0x0000fad9, 0x00000065, /* 00000065 //C 0fad9  2753 db	101 */
0x0000fada, 0x00000072, /* 00000072 //C 0fada  2753 db	114 */
0x0000fadb, 0x00000073, /* 00000073 //C 0fadb  2753 db	115 */
0x0000fadc, 0x00000069, /* 00000069 //C 0fadc  2753 db	105 */
0x0000fadd, 0x0000006f, /* 0000006f //C 0fadd  2753 db	111 */
0x0000fade, 0x0000006e, /* 0000006e //C 0fade  2753 db	110 */
0x0000fadf, 0x0000000a, /* 0000000a //C 0fadf  2753 db	10 */
0x0000fae0, 0x00000000, /* 00000000 //C 0fae0  2753 db */
0x0000fae1, 0x00000071, /* 00000071 //C 0fae1  2754 db	113 */
0x0000fae2, 0x00000075, /* 00000075 //C 0fae2  2754 db	117 */
0x0000fae3, 0x00000069, /* 00000069 //C 0fae3  2754 db	105 */
0x0000fae4, 0x00000074, /* 00000074 //C 0fae4  2754 db	116 */
0x0000fae5, 0x00000020, /* 00000020 //C 0fae5  2754 db	32 */
0x0000fae6, 0x00000020, /* 00000020 //C 0fae6  2754 db	32 */
0x0000fae7, 0x00000020, /* 00000020 //C 0fae7  2754 db	32 */
0x0000fae8, 0x00000020, /* 00000020 //C 0fae8  2754 db	32 */
0x0000fae9, 0x00000020, /* 00000020 //C 0fae9  2754 db	32 */
0x0000faea, 0x00000020, /* 00000020 //C 0faea  2754 db	32 */
0x0000faeb, 0x00000020, /* 00000020 //C 0faeb  2754 db	32 */
0x0000faec, 0x00000020, /* 00000020 //C 0faec  2754 db	32 */
0x0000faed, 0x00000020, /* 00000020 //C 0faed  2754 db	32 */
0x0000faee, 0x00000020, /* 00000020 //C 0faee  2754 db	32 */
0x0000faef, 0x00000020, /* 00000020 //C 0faef  2754 db	32 */
0x0000faf0, 0x00000020, /* 00000020 //C 0faf0  2754 db	32 */
0x0000faf1, 0x00000020, /* 00000020 //C 0faf1  2754 db	32 */
0x0000faf2, 0x00000020, /* 00000020 //C 0faf2  2754 db	32 */
0x0000faf3, 0x00000053, /* 00000053 //C 0faf3  2754 db	83 */
0x0000faf4, 0x00000074, /* 00000074 //C 0faf4  2754 db	116 */
0x0000faf5, 0x0000006f, /* 0000006f //C 0faf5  2754 db	111 */
0x0000faf6, 0x00000070, /* 00000070 //C 0faf6  2754 db	112 */
0x0000faf7, 0x00000020, /* 00000020 //C 0faf7  2754 db	32 */
0x0000faf8, 0x00000075, /* 00000075 //C 0faf8  2754 db	117 */
0x0000faf9, 0x00000043, /* 00000043 //C 0faf9  2754 db	67 */
0x0000fafa, 0x00000073, /* 00000073 //C 0fafa  2754 db	115 */
0x0000fafb, 0x00000069, /* 00000069 //C 0fafb  2754 db	105 */
0x0000fafc, 0x0000006d, /* 0000006d //C 0fafc  2754 db	109 */
0x0000fafd, 0x0000000a, /* 0000000a //C 0fafd  2754 db	10 */
0x0000fafe, 0x00000000, /* 00000000 //C 0fafe  2754 db */
0x0000faff, 0x00000068, /* 00000068 //C 0faff  2755 db	104 */
0x0000fb00, 0x0000005b, /* 0000005b //C 0fb00  2755 db	91 */
0x0000fb01, 0x00000065, /* 00000065 //C 0fb01  2755 db	101 */
0x0000fb02, 0x0000006c, /* 0000006c //C 0fb02  2755 db	108 */
0x0000fb03, 0x00000070, /* 00000070 //C 0fb03  2755 db	112 */
0x0000fb04, 0x0000005d, /* 0000005d //C 0fb04  2755 db	93 */
0x0000fb05, 0x0000002c, /* 0000002c //C 0fb05  2755 db	44 */
0x0000fb06, 0x0000003f, /* 0000003f //C 0fb06  2755 db	63 */
0x0000fb07, 0x00000020, /* 00000020 //C 0fb07  2755 db	32 */
0x0000fb08, 0x00000020, /* 00000020 //C 0fb08  2755 db	32 */
0x0000fb09, 0x00000020, /* 00000020 //C 0fb09  2755 db	32 */
0x0000fb0a, 0x00000020, /* 00000020 //C 0fb0a  2755 db	32 */
0x0000fb0b, 0x00000020, /* 00000020 //C 0fb0b  2755 db	32 */
0x0000fb0c, 0x00000020, /* 00000020 //C 0fb0c  2755 db	32 */
0x0000fb0d, 0x00000020, /* 00000020 //C 0fb0d  2755 db	32 */
0x0000fb0e, 0x00000020, /* 00000020 //C 0fb0e  2755 db	32 */
0x0000fb0f, 0x00000020, /* 00000020 //C 0fb0f  2755 db	32 */
0x0000fb10, 0x00000020, /* 00000020 //C 0fb10  2755 db	32 */
0x0000fb11, 0x00000048, /* 00000048 //C 0fb11  2755 db	72 */
0x0000fb12, 0x00000065, /* 00000065 //C 0fb12  2755 db	101 */
0x0000fb13, 0x0000006c, /* 0000006c //C 0fb13  2755 db	108 */
0x0000fb14, 0x00000070, /* 00000070 //C 0fb14  2755 db	112 */
0x0000fb15, 0x0000000a, /* 0000000a //C 0fb15  2755 db	10 */
0x0000fb16, 0x00000000, /* 00000000 //C 0fb16  2755 db */
0x0000fb17, 0x00000000, /* 00000000 //C 0fb17  2756 dd	0 */
0x0000fb18, 0x00000000, /* 00000000 //C 0fb18  2760 dd	0 */
0x0000fb19, 0x00000000, /* 00000000 //C 0fb19  2761 dd	0 */
0x0000fb1a, 0x00000000, /* 00000000 //C 0fb1a  2762 dd	0 */
0x0000fb1b, 0x00000000, /* 00000000 //C 0fb1b  2763 dd	0 */
0x0000fb1c, 0x00000000, /* 00000000 //C 0fb1c  2764 dd	0 */
0x0000fb1d, 0x00000000, /* 00000000 //C 0fb1d  2765 dd	0 */
0x0000fb1e, 0x00000000, /* 00000000 //C 0fb1e  2766 dd	0 */
0x0000fb1f, 0x00000000, /* 00000000 //C 0fb1f  2767 dd	0 */
0x0000fb20, 0x00220000, /* 00220000 //C 0fb20  2768 dd	0x00220000 */
0x0000fb21, 0x02000000, /* 02000000 //C 0fb21  2769 dd	0x02000000 */
0x0000fb22, 0x00000000, /* 00000000 //C 0fb22  2770 dd	0x00000000 */
0x0000fb23, 0x00004000, /* 00004000 //C 0fb23  2771 dd	0x00004000 */
0x0000fb24, 0x4f5b063f, /* 4f5b063f //C 0fb24  2772 dd	0x4f5b063f */
0x0000fb25, 0x277d6d66, /* 277d6d66 //C 0fb25  2773 dd	0x277d6d66 */
0x0000fb26, 0x00006f7f, /* 00006f7f //C 0fb26  2774 dd	0x00006f7f */
0x0000fb27, 0x00004800, /* 00004800 //C 0fb27  2775 dd	0x00004800 */
0x0000fb28, 0x397c7700, /* 397c7700 //C 0fb28  2776 dd	0x397c7700 */
0x0000fb29, 0x3d71795e, /* 3d71795e //C 0fb29  2777 dd	0x3d71795e */
0x0000fb2a, 0x001e3076, /* 001e3076 //C 0fb2a  2778 dd	0x001e3076 */
0x0000fb2b, 0x3f543738, /* 3f543738 //C 0fb2b  2779 dd	0x3f543738 */
0x0000fb2c, 0x6d500073, /* 6d500073 //C 0fb2c  2780 dd	0x6d500073 */
0x0000fb2d, 0x00003e78, /* 00003e78 //C 0fb2d  2781 dd	0x00003e78 */
0x0000fb2e, 0x39006e00, /* 39006e00 //C 0fb2e  2782 dd	0x39006e00 */
0x0000fb2f, 0x08000f00, /* 08000f00 //C 0fb2f  2783 dd	0x08000f00 */
0x0000fb30, 0x587c7700, /* 587c7700 //C 0fb30  2784 dd	0x587c7700 */
0x0000fb31, 0x3d71795e, /* 3d71795e //C 0fb31  2785 dd	0x3d71795e */
0x0000fb32, 0x001e0474, /* 001e0474 //C 0fb32  2786 dd	0x001e0474 */
0x0000fb33, 0x5c540038, /* 5c540038 //C 0fb33  2787 dd	0x5c540038 */
0x0000fb34, 0x6d500073, /* 6d500073 //C 0fb34  2788 dd	0x6d500073 */
0x0000fb35, 0x00001c78, /* 00001c78 //C 0fb35  2789 dd	0x00001c78 */
0x0000fb36, 0x00000000, /* 00000000 //C 0fb36  2790 dd	0x00000000 */
0x0000fb37, 0x00000000, /* 00000000 //C 0fb37  2791 dd	0x00000000 */
0x0000fb38, 0x00000000, /* 00000000 //C 0fb38  2796 ds	0x40 */
0x0000fb78, 0x00000000, /* 00000000 //C 0fb78  2798 dd	0 */
0x0000fb79, 0x00000000, /* 00000000 //C 0fb79     3  */
0xffffffff, 0xffffffff
};
