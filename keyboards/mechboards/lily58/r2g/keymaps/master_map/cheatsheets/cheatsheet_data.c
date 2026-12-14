#include "cheatsheet_data.h"

static const char s_0[] = "Terminal";
static const char s_1[] = "terminal term cli shell tui";
static const char s_2[] = "Window Mgmt";
static const char s_3[] = "window mgmt wm windows tiling system";
static const char s_4[] = "Browsers";
static const char s_5[] = "browsers web browser";
static const char s_6[] = "Notes";
static const char s_7[] = "notes obsidian markdown writing";
static const char s_8[] = "Reference";
static const char s_9[] = "reference syntax ref";
static const char s_10[] = "Keyboard";
static const char s_11[] = "keyboard lily58 qmk hardware";
static const char s_12[] = "macOS";
static const char s_13[] = "macos mac system os";
static const char s_14[] = "Messengers";
static const char s_15[] = "messengers chat communication messaging";
static const char s_16[] = "tmux";
static const char s_17[] = "Prefix remapped to Option+D (stock is Ctrl+B) in ~/dotfiles/tmux/.tmux.conf";
static const char s_18[] = "tmux mux terminal multiplexer terminal term cli shell tui prefix remapped to option+d (stock is ctrl+b) in ~/dotfiles/tmux/.tmux.conf";
static const char s_19[] = "fzf";
static const char s_20[] = "fzf fuzzy finder terminal term cli shell tui";
static const char s_21[] = "yazi";
static const char s_22[] = "yazi file manager files terminal term cli shell tui";
static const char s_23[] = "csvlens";
static const char s_24[] = "csvlens csv viewer csv terminal term cli shell tui";
static const char s_25[] = "psql";
static const char s_26[] = "Most \\d commands accept __schema__.name__ and wildcards like *.*";
static const char s_27[] = "psql postgres postgresql pg terminal term cli shell tui most \\d commands accept __schema__.name__ and wildcards like *.*";
static const char s_28[] = "nvim";
static const char s_29[] = "nvim neovim vim editor terminal term cli shell tui";
static const char s_30[] = "taskwarrior-tui";
static const char s_31[] = "taskwarrior-tui taskwarrior task warrior tw task terminal term cli shell tui";
static const char s_32[] = "Sessions";
static const char s_33[] = "sessions terminal term cli shell tui tmux mux terminal multiplexer";
static const char s_34[] = "Windows";
static const char s_35[] = "windows terminal term cli shell tui tmux mux terminal multiplexer";
static const char s_36[] = "Panes";
static const char s_37[] = "panes terminal term cli shell tui tmux mux terminal multiplexer";
static const char s_38[] = "Copy Mode";
static const char s_39[] = "copy mode terminal term cli shell tui tmux mux terminal multiplexer";
static const char s_40[] = "Cmd Mode";
static const char s_41[] = "Commands typed after prefix :";
static const char s_42[] = "cmd mode terminal term cli shell tui tmux mux terminal multiplexer commands typed after prefix :";
static const char s_43[] = "Config";
static const char s_44[] = "config tmux.conf config terminal term cli shell tui tmux mux terminal multiplexer";
static const char s_45[] = "Start a new session";
static const char s_46[] = "start a new session create begin tmux terminal term cli shell tui tmux mux terminal multiplexer sessions";
static const char s_47[] = "New named session";
static const char s_48[] = "tmux new -s [name]";
static const char s_49[] = "Create a new session with a specific name";
static const char s_50[] = "new named session create tmux new -s [name] terminal term cli shell tui tmux mux terminal multiplexer sessions create a new session with a specific name";
static const char s_51[] = "Re-attach latest session";
static const char s_52[] = "tmux attach";
static const char s_53[] = "Re-attach to the latest active session";
static const char s_54[] = "re-attach latest session reconnect resume a tmux attach terminal term cli shell tui tmux mux terminal multiplexer sessions re-attach to the latest active session";
static const char s_55[] = "Detach from session";
static const char s_56[] = "tmux detach";
static const char s_57[] = "Disconnect from a session, but keep it running";
static const char s_58[] = "detach from session disconnect leave tmux detach terminal term cli shell tui tmux mux terminal multiplexer sessions disconnect from a session, but keep it running";
static const char s_59[] = "Attach named session";
static const char s_60[] = "tmux attach -t [name]";
static const char s_61[] = "Attach to session with a specific name. Also: tmux -a -t [name]";
static const char s_62[] = "attach named session reconnect tmux attach -t [name] terminal term cli shell tui tmux mux terminal multiplexer sessions attach to session with a specific name. also: tmux -a -t [name]";
static const char s_63[] = "Switch session";
static const char s_64[] = "tmux switch -t [name]";
static const char s_65[] = "Switch to a different session";
static const char s_66[] = "switch session change tmux switch -t [name] terminal term cli shell tui tmux mux terminal multiplexer sessions switch to a different session";
static const char s_67[] = "List sessions";
static const char s_68[] = "tmux ls";
static const char s_69[] = "List all active sessions. Also: tmux list-sessions";
static const char s_70[] = "list sessions show tmux ls terminal term cli shell tui tmux mux terminal multiplexer sessions list all active sessions. also: tmux list-sessions";
static const char s_71[] = "Rename session";
static const char s_72[] = "tmux rename-session -t [old] [new]";
static const char s_73[] = "Rename an existing session";
static const char s_74[] = "rename session name tmux rename-session -t [old] [new] terminal term cli shell tui tmux mux terminal multiplexer sessions rename an existing session";
static const char s_75[] = "Kill all other sessions";
static const char s_76[] = "tmux kill-session -a";
static const char s_77[] = "Terminate all sessions but the current one";
static const char s_78[] = "kill all other sessions close terminate tmux kill-session -a terminal term cli shell tui tmux mux terminal multiplexer sessions terminate all sessions but the current one";
static const char s_79[] = "Kill named session";
static const char s_80[] = "tmux kill-session -t [name]";
static const char s_81[] = "Terminate a specific session";
static const char s_82[] = "kill named session close terminate tmux kill-session -t [name] terminal term cli shell tui tmux mux terminal multiplexer sessions terminate a specific session";
static const char s_83[] = "Kill all except named";
static const char s_84[] = "tmux kill-session -a -t [name]";
static const char s_85[] = "Terminate all sessions except the specified one";
static const char s_86[] = "kill all except named close terminate tmux kill-session -a -t [name] terminal term cli shell tui tmux mux terminal multiplexer sessions terminate all sessions except the specified one";
static const char s_87[] = "Kill server";
static const char s_88[] = "tmux kill-server";
static const char s_89[] = "Terminate the server, ending all sessions, windows, and panes";
static const char s_90[] = "kill server close quit terminate tmux kill-server terminal term cli shell tui tmux mux terminal multiplexer sessions terminate the server, ending all sessions, windows, and panes";
static const char s_91[] = "New window";
static const char s_92[] = "⌥d c";
static const char s_93[] = "Create a new window";
static const char s_94[] = "new window create open tab opt d c terminal term cli shell tui tmux mux terminal multiplexer windows create a new window";
static const char s_95[] = "Rename window";
static const char s_96[] = "⌥d ,";
static const char s_97[] = "Rename the current window";
static const char s_98[] = "rename window name title opt d , terminal term cli shell tui tmux mux terminal multiplexer windows rename the current window";
static const char s_99[] = "List windows";
static const char s_100[] = "⌥d w";
static const char s_101[] = "List all windows";
static const char s_102[] = "list windows show choose opt d w terminal term cli shell tui tmux mux terminal multiplexer windows list all windows";
static const char s_103[] = "Kill window";
static const char s_104[] = "⌥d &";
static const char s_105[] = "Kill the current window";
static const char s_106[] = "kill window close delete opt d & terminal term cli shell tui tmux mux terminal multiplexer windows kill the current window";
static const char s_107[] = "Next window";
static const char s_108[] = "⌥d n";
static const char s_109[] = "Switch to the next window";
static const char s_110[] = "next window opt d n terminal term cli shell tui tmux mux terminal multiplexer windows switch to the next window";
static const char s_111[] = "Previous window";
static const char s_112[] = "⌥d p";
static const char s_113[] = "Switch to the previous window";
static const char s_114[] = "previous window prev opt d p terminal term cli shell tui tmux mux terminal multiplexer windows switch to the previous window";
static const char s_115[] = "Last window";
static const char s_116[] = "⌥d l";
static const char s_117[] = "Open the last (most recently used) window";
static const char s_118[] = "last window toggle recent opt d l terminal term cli shell tui tmux mux terminal multiplexer windows open the last (most recently used) window";
static const char s_119[] = "Window by number";
static const char s_120[] = "⌥d 0-9";
static const char s_121[] = "Switch to a specific numbered window";
static const char s_122[] = "window by number select index opt d 0-9 terminal term cli shell tui tmux mux terminal multiplexer windows switch to a specific numbered window";
static const char s_123[] = "Detach session";
static const char s_124[] = "⌥d d";
static const char s_125[] = "Detach from the current session";
static const char s_126[] = "detach session disconnect leave opt d d terminal term cli shell tui tmux mux terminal multiplexer windows detach from the current session";
static const char s_127[] = "Select window by name";
static const char s_128[] = "tmux select-window -t [name]";
static const char s_129[] = "Select a specific window by its index or name";
static const char s_130[] = "select window by name tmux select-window -t [name] terminal term cli shell tui tmux mux terminal multiplexer windows select a specific window by its index or name";
static const char s_131[] = "Rename window (cmd)";
static const char s_132[] = "tmux rename-window [new]";
static const char s_133[] = "Rename the current window from the command line";
static const char s_134[] = "rename window (cmd) tmux rename-window [new] terminal term cli shell tui tmux mux terminal multiplexer windows rename the current window from the command line";
static const char s_135[] = "Split vertically";
static const char s_136[] = "⌥d %";
static const char s_137[] = "Split the current pane vertically (side by side)";
static const char s_138[] = "split vertically vsplit column opt d % terminal term cli shell tui tmux mux terminal multiplexer panes split the current pane vertically (side by side)";
static const char s_139[] = "Split horizontally";
static const char s_140[] = "⌥d \"";
static const char s_141[] = "Split the current pane horizontally (stacked)";
static const char s_142[] = "split horizontally hsplit row opt d \" terminal term cli shell tui tmux mux terminal multiplexer panes split the current pane horizontally (stacked)";
static const char s_143[] = "Close pane";
static const char s_144[] = "⌥d x";
static const char s_145[] = "Close the current pane";
static const char s_146[] = "close pane kill delete opt d x terminal term cli shell tui tmux mux terminal multiplexer panes close the current pane";
static const char s_147[] = "Select pane left";
static const char s_148[] = "⌥d h";
static const char s_149[] = "Custom bind (bind -r h select-pane -L) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_150[] = "select pane left focus navigate vim opt d h terminal term cli shell tui tmux mux terminal multiplexer panes custom bind (bind -r h select-pane -l) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_151[] = "Select pane down";
static const char s_152[] = "⌥d j";
static const char s_153[] = "Custom bind (bind -r j select-pane -D) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_154[] = "select pane down focus navigate vim opt d j terminal term cli shell tui tmux mux terminal multiplexer panes custom bind (bind -r j select-pane -d) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_155[] = "Select pane up";
static const char s_156[] = "⌥d k";
static const char s_157[] = "Custom bind (bind -r k select-pane -U) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_158[] = "select pane up focus navigate vim opt d k terminal term cli shell tui tmux mux terminal multiplexer panes custom bind (bind -r k select-pane -u) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_159[] = "Select pane right";
static const char s_160[] = "Custom bind (bind -r l select-pane -R) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_161[] = "select pane right focus navigate vim opt d l terminal term cli shell tui tmux mux terminal multiplexer panes custom bind (bind -r l select-pane -r) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_162[] = "Open next meeting URL";
static const char s_163[] = "⌥d o";
static const char s_164[] = "Custom bind in ~/dotfiles/tmux/.tmux.conf — overrides stock tmux's prefix+o (cycle pane focus). Opens the URL set by the tmux2k calendar plugin";
static const char s_165[] = "open next meeting url calendar meeting browser opt d o terminal term cli shell tui tmux mux terminal multiplexer panes custom bind in ~/dotfiles/tmux/.tmux.conf — overrides stock tmux's prefix+o (cycle pane focus). opens the url set by the tmux2k calendar plugin";
static const char s_166[] = "Zoom pane";
static const char s_167[] = "⌥d z";
static const char s_168[] = "Toggle pane zoom (make pane full screen)";
static const char s_169[] = "zoom pane maximize fullscreen toggle opt d z terminal term cli shell tui tmux mux terminal multiplexer panes toggle pane zoom (make pane full screen)";
static const char s_170[] = "Last pane";
static const char s_171[] = "⌥d ;";
static const char s_172[] = "Toggle between the last two active panes";
static const char s_173[] = "last pane previous toggle opt d ; terminal term cli shell tui tmux mux terminal multiplexer panes toggle between the last two active panes";
static const char s_174[] = "Move pane left";
static const char s_175[] = "⌥d {";
static const char s_176[] = "Move the current pane left";
static const char s_177[] = "move pane left swap opt d { terminal term cli shell tui tmux mux terminal multiplexer panes move the current pane left";
static const char s_178[] = "Move pane right";
static const char s_179[] = "⌥d }";
static const char s_180[] = "Move the current pane right";
static const char s_181[] = "move pane right swap opt d } terminal term cli shell tui tmux mux terminal multiplexer panes move the current pane right";
static const char s_182[] = "Cycle layouts";
static const char s_183[] = "⌥d ␣";
static const char s_184[] = "Toggle through different pane layouts";
static const char s_185[] = "cycle layouts arrange opt d space terminal term cli shell tui tmux mux terminal multiplexer panes toggle through different pane layouts";
static const char s_186[] = "Pane to window";
static const char s_187[] = "⌥d !";
static const char s_188[] = "Convert the current pane into a window";
static const char s_189[] = "pane to window break convert opt d ! terminal term cli shell tui tmux mux terminal multiplexer panes convert the current pane into a window";
static const char s_190[] = "Close pane (shell)";
static const char s_191[] = "exit";
static const char s_192[] = "Close the selected pane by exiting its shell (also ctrl+d)";
static const char s_193[] = "close pane (shell) kill quit exit terminal term cli shell tui tmux mux terminal multiplexer panes close the selected pane by exiting its shell (also ctrl+d)";
static const char s_194[] = "Show pane numbers";
static const char s_195[] = "⌥d q";
static const char s_196[] = "Display pane number / ID for each pane";
static const char s_197[] = "show pane numbers index indices id opt d q terminal term cli shell tui tmux mux terminal multiplexer panes display pane number / id for each pane";
static const char s_198[] = "Command mode";
static const char s_199[] = "⌥d :";
static const char s_200[] = "Enter tmux command mode (prompt)";
static const char s_201[] = "command mode prompt colon opt d : terminal term cli shell tui tmux mux terminal multiplexer panes enter tmux command mode (prompt)";
static const char s_202[] = "Increase pane height";
static const char s_203[] = "⌥d ↑";
static const char s_204[] = "increase pane height resize taller opt d up terminal term cli shell tui tmux mux terminal multiplexer panes";
static const char s_205[] = "Decrease pane height";
static const char s_206[] = "⌥d ↓";
static const char s_207[] = "decrease pane height resize shorter opt d down terminal term cli shell tui tmux mux terminal multiplexer panes";
static const char s_208[] = "Increase pane width";
static const char s_209[] = "⌥d ←";
static const char s_210[] = "increase pane width resize wider opt d left terminal term cli shell tui tmux mux terminal multiplexer panes";
static const char s_211[] = "Decrease pane width";
static const char s_212[] = "⌥d →";
static const char s_213[] = "decrease pane width resize narrower opt d right terminal term cli shell tui tmux mux terminal multiplexer panes";
static const char s_214[] = "Swap two panes";
static const char s_215[] = ":swap-pane -s [src] -t [dst]";
static const char s_216[] = "Prefix then : then swap-pane. e.g. :swap-pane -s 1 -t 2 swaps pane 1 with pane 2. Use prefix q to view indices first";
static const char s_217[] = "swap two panes exchange move reorder :swap-pane -s [src] -t [dst] terminal term cli shell tui tmux mux terminal multiplexer panes prefix then : then swap-pane. e.g. :swap-pane -s 1 -t 2 swaps pane 1 with pane 2. use prefix q to view indices first";
static const char s_218[] = "Enter copy mode";
static const char s_219[] = "⌥d [";
static const char s_220[] = "enter copy mode scroll select vi opt d [ terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_221[] = "Exit copy mode";
static const char s_222[] = "q";
static const char s_223[] = "exit copy mode quit leave q terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_224[] = "Copy selection";
static const char s_225[] = "⏎";
static const char s_226[] = "Copy the selected text";
static const char s_227[] = "copy selection yank enter terminal term cli shell tui tmux mux terminal multiplexer copy mode copy the selected text";
static const char s_228[] = "Copy selection to macOS clipboard";
static const char s_229[] = "y";
static const char s_230[] = "Custom bind (copy-pipe-and-cancel \"pbcopy\") in ~/dotfiles/tmux/.tmux.conf — unlike plain Enter, this also pipes the text to pbcopy so it's on the real macOS clipboard";
static const char s_231[] = "copy selection to macos clipboard yank pbcopy clipboard y terminal term cli shell tui tmux mux terminal multiplexer copy mode custom bind (copy-pipe-and-cancel \"pbcopy\") in ~/dotfiles/tmux/.tmux.conf — unlike plain enter, this also pipes the text to pbcopy so it's on the real macos clipboard";
static const char s_232[] = "Start selection";
static const char s_233[] = "␣";
static const char s_234[] = "Start text selection in copy mode";
static const char s_235[] = "start selection visual mark space terminal term cli shell tui tmux mux terminal multiplexer copy mode start text selection in copy mode";
static const char s_236[] = "Start selection (character)";
static const char s_237[] = "v";
static const char s_238[] = "begin-selection, vim-style — same as space";
static const char s_239[] = "start selection (character) visual mark vim v terminal term cli shell tui tmux mux terminal multiplexer copy mode begin-selection, vim-style — same as space";
static const char s_240[] = "Start selection (line)";
static const char s_241[] = "V";
static const char s_242[] = "select-line, vim-style visual-line";
static const char s_243[] = "start selection (line) visual mark vim line v terminal term cli shell tui tmux mux terminal multiplexer copy mode select-line, vim-style visual-line";
static const char s_244[] = "Clear selection and exit";
static const char s_245[] = "⎋";
static const char s_246[] = "Clear the selected text and exit copy mode";
static const char s_247[] = "clear selection and exit cancel esc terminal term cli shell tui tmux mux terminal multiplexer copy mode clear the selected text and exit copy mode";
static const char s_248[] = "Cursor left";
static const char s_249[] = "h";
static const char s_250[] = "cursor left h terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_251[] = "Cursor down";
static const char s_252[] = "j";
static const char s_253[] = "cursor down j terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_254[] = "Cursor up";
static const char s_255[] = "k";
static const char s_256[] = "cursor up k terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_257[] = "Cursor right";
static const char s_258[] = "l";
static const char s_259[] = "cursor right l terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_260[] = "Word forward";
static const char s_261[] = "w";
static const char s_262[] = "Move the cursor one word forward";
static const char s_263[] = "word forward w terminal term cli shell tui tmux mux terminal multiplexer copy mode move the cursor one word forward";
static const char s_264[] = "Word backward";
static const char s_265[] = "b";
static const char s_266[] = "Move the cursor one word backward";
static const char s_267[] = "word backward b terminal term cli shell tui tmux mux terminal multiplexer copy mode move the cursor one word backward";
static const char s_268[] = "Paste buffer";
static const char s_269[] = "⌥d ]";
static const char s_270[] = "Paste the copied text";
static const char s_271[] = "paste buffer put opt d ] terminal term cli shell tui tmux mux terminal multiplexer copy mode paste the copied text";
static const char s_272[] = "Scroll up half page";
static const char s_273[] = "⌃u";
static const char s_274[] = "scroll up half page ctrl u terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_275[] = "Scroll down half page";
static const char s_276[] = "⌃d";
static const char s_277[] = "scroll down half page ctrl d terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_278[] = "Scroll up full page";
static const char s_279[] = "⇞";
static const char s_280[] = "scroll up full page page up pgup terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_281[] = "Scroll down full page";
static const char s_282[] = "⇟";
static const char s_283[] = "scroll down full page page down pgdn terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_284[] = "Resize pane down";
static const char s_285[] = "resize-pane -D";
static const char s_286[] = "Move the boundary line for the pane downward";
static const char s_287[] = "resize pane down resize-pane -d terminal term cli shell tui tmux mux terminal multiplexer cmd mode move the boundary line for the pane downward";
static const char s_288[] = "Resize pane up";
static const char s_289[] = "resize-pane -U";
static const char s_290[] = "Move the boundary line for the pane upward";
static const char s_291[] = "resize pane up resize-pane -u terminal term cli shell tui tmux mux terminal multiplexer cmd mode move the boundary line for the pane upward";
static const char s_292[] = "Resize pane right";
static const char s_293[] = "resize-pane -R";
static const char s_294[] = "Move the boundary line for the pane right";
static const char s_295[] = "resize pane right resize-pane -r terminal term cli shell tui tmux mux terminal multiplexer cmd mode move the boundary line for the pane right";
static const char s_296[] = "Resize pane up 10";
static const char s_297[] = "resize-pane -U 10";
static const char s_298[] = "Move the boundary line up 10 cells";
static const char s_299[] = "resize pane up 10 resize-pane -u 10 terminal term cli shell tui tmux mux terminal multiplexer cmd mode move the boundary line up 10 cells";
static const char s_300[] = "Resize pane 2 right 5";
static const char s_301[] = "resize-pane -t 2 -R 5";
static const char s_302[] = "Move the boundary line of pane number 2 five cells to the right";
static const char s_303[] = "resize pane 2 right 5 resize-pane -t 2 -r 5 terminal term cli shell tui tmux mux terminal multiplexer cmd mode move the boundary line of pane number 2 five cells to the right";
static const char s_304[] = "Maximize pane";
static const char s_305[] = "resize-pane -Z";
static const char s_306[] = "Maximize the pane to full screen. Run again to restore";
static const char s_307[] = "maximize pane zoom fullscreen resize-pane -z terminal term cli shell tui tmux mux terminal multiplexer cmd mode maximize the pane to full screen. run again to restore";
static const char s_308[] = "Prefix to ctrl+a";
static const char s_309[] = "set-option -g prefix C-a";
static const char s_310[] = "Changes the default ctrl+b prefix to ctrl+a. Pair with: unbind C-b; bind C-a send-prefix";
static const char s_311[] = "prefix to ctrl+a remap leader set-option -g prefix c-a terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config changes the default ctrl+b prefix to ctrl+a. pair with: unbind c-b; bind c-a send-prefix";
static const char s_312[] = "Remap horizontal split";
static const char s_313[] = "bind h split-window -h";
static const char s_314[] = "unbind % then bind h split-window -h. Remaps the horizontal split to prefix h";
static const char s_315[] = "remap horizontal split bind h split-window -h terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config unbind % then bind h split-window -h. remaps the horizontal split to prefix h";
static const char s_316[] = "Remap vertical split";
static const char s_317[] = "bind v split-window -v";
static const char s_318[] = "unbind '\"' then bind v split-window -v. Remaps the vertical split to prefix v";
static const char s_319[] = "remap vertical split bind v split-window -v terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config unbind '\"' then bind v split-window -v. remaps the vertical split to prefix v";
static const char s_320[] = "Status bar colors";
static const char s_321[] = "set -g status-bg blue";
static const char s_322[] = "set -g status-bg blue; set -g status-fg black. Status bar background blue, foreground black";
static const char s_323[] = "status bar colors theme color set -g status-bg blue terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config set -g status-bg blue; set -g status-fg black. status bar background blue, foreground black";
static const char s_324[] = "Activity notifications";
static const char s_325[] = "setw -g monitor-activity on";
static const char s_326[] = "setw -g monitor-activity on; setw -g visual-activity on. Enables visual notifications for activity in windows";
static const char s_327[] = "activity notifications alert bell setw -g monitor-activity on terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config setw -g monitor-activity on; setw -g visual-activity on. enables visual notifications for activity in windows";
static const char s_328[] = "Windows start at 1";
static const char s_329[] = "set -g base-index 1";
static const char s_330[] = "Starts window numbering at 1 instead of 0";
static const char s_331[] = "windows start at 1 numbering index set -g base-index 1 terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config starts window numbering at 1 instead of 0";
static const char s_332[] = "Panes start at 1";
static const char s_333[] = "set -g pane-base-index 1";
static const char s_334[] = "Starts pane numbering at 1 instead of 0";
static const char s_335[] = "panes start at 1 numbering index set -g pane-base-index 1 terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config starts pane numbering at 1 instead of 0";
static const char s_336[] = "Fuzzy search command history";
static const char s_337[] = "⌃r";
static const char s_338[] = "fuzzy search command history history previous recall ctrl r terminal term cli shell tui fzf fuzzy finder";
static const char s_339[] = "Fuzzy search files";
static const char s_340[] = "⌃t";
static const char s_341[] = "Insert selected path at the cursor";
static const char s_342[] = "fuzzy search files file path insert ctrl t terminal term cli shell tui fzf fuzzy finder insert selected path at the cursor";
static const char s_343[] = "Fuzzy cd into directory";
static const char s_344[] = "⌥c";
static const char s_345[] = "fuzzy cd into directory directory folder change alt c terminal term cli shell tui fzf fuzzy finder";
static const char s_346[] = "Open file in nvim via fzf";
static const char s_347[] = "inv";
static const char s_348[] = "fzf with bat preview, opens selection in nvim";
static const char s_349[] = "open file in nvim via fzf edit preview bat inv terminal term cli shell tui fzf fuzzy finder fzf with bat preview, opens selection in nvim";
static const char s_350[] = "Nav";
static const char s_351[] = "nav terminal term cli shell tui yazi file manager files";
static const char s_352[] = "File Ops";
static const char s_353[] = "file ops files terminal term cli shell tui yazi file manager files";
static const char s_354[] = "Selection";
static const char s_355[] = "selection terminal term cli shell tui yazi file manager files";
static const char s_356[] = "Copy Paths";
static const char s_357[] = "copy paths terminal term cli shell tui yazi file manager files";
static const char s_358[] = "Filter/Find";
static const char s_359[] = "filter/find search terminal term cli shell tui yazi file manager files";
static const char s_360[] = "Sorting";
static const char s_361[] = "sorting sort order terminal term cli shell tui yazi file manager files";
static const char s_362[] = "Tabs";
static const char s_363[] = "tabs multi-tab terminal term cli shell tui yazi file manager files";
static const char s_364[] = "config config terminal term cli shell tui yazi file manager files";
static const char s_365[] = "Also: Up arrow";
static const char s_366[] = "cursor up up move k terminal term cli shell tui yazi file manager files nav also: up arrow";
static const char s_367[] = "Also: Down arrow";
static const char s_368[] = "cursor down down move j terminal term cli shell tui yazi file manager files nav also: down arrow";
static const char s_369[] = "Enter hovered directory";
static const char s_370[] = "Also: Right arrow";
static const char s_371[] = "enter hovered directory right open into l terminal term cli shell tui yazi file manager files nav also: right arrow";
static const char s_372[] = "Go to parent directory";
static const char s_373[] = "Leave the current directory and into its parent. Also: Left arrow";
static const char s_374[] = "go to parent directory left back up h terminal term cli shell tui yazi file manager files nav leave the current directory and into its parent. also: left arrow";
static const char s_375[] = "Preview seek up 5";
static const char s_376[] = "K";
static const char s_377[] = "Seek up 5 units in the preview";
static const char s_378[] = "preview seek up 5 scroll preview k terminal term cli shell tui yazi file manager files nav seek up 5 units in the preview";
static const char s_379[] = "Preview seek down 5";
static const char s_380[] = "J";
static const char s_381[] = "Seek down 5 units in the preview";
static const char s_382[] = "preview seek down 5 scroll preview j terminal term cli shell tui yazi file manager files nav seek down 5 units in the preview";
static const char s_383[] = "Cursor to top";
static const char s_384[] = "g g";
static const char s_385[] = "cursor to top first start g g terminal term cli shell tui yazi file manager files nav";
static const char s_386[] = "Cursor to bottom";
static const char s_387[] = "G";
static const char s_388[] = "cursor to bottom last end g terminal term cli shell tui yazi file manager files nav";
static const char s_389[] = "Jump with zoxide";
static const char s_390[] = "z";
static const char s_391[] = "Jump to a directory using zoxide";
static const char s_392[] = "jump with zoxide cd directory recent z terminal term cli shell tui yazi file manager files nav jump to a directory using zoxide";
static const char s_393[] = "Jump with fzf";
static const char s_394[] = "Z";
static const char s_395[] = "Jump to a directory or reveal a file using fzf";
static const char s_396[] = "jump with fzf fuzzy find reveal z terminal term cli shell tui yazi file manager files nav jump to a directory or reveal a file using fzf";
static const char s_397[] = "Open selected files";
static const char s_398[] = "o";
static const char s_399[] = "Also: Enter";
static const char s_400[] = "open selected files launch o terminal term cli shell tui yazi file manager files file ops files also: enter";
static const char s_401[] = "Open interactively";
static const char s_402[] = "O";
static const char s_403[] = "Open selected files interactively (choose opener). Also: Shift+Enter (some terminals don't support it yet)";
static const char s_404[] = "open interactively open with chooser o terminal term cli shell tui yazi file manager files file ops files open selected files interactively (choose opener). also: shift+enter (some terminals don't support it yet)";
static const char s_405[] = "Show file information";
static const char s_406[] = "⇥";
static const char s_407[] = "show file information info details stat tab terminal term cli shell tui yazi file manager files file ops files";
static const char s_408[] = "Yank (copy) files";
static const char s_409[] = "Yank selected files (copy)";
static const char s_410[] = "yank (copy) files copy y terminal term cli shell tui yazi file manager files file ops files yank selected files (copy)";
static const char s_411[] = "Yank (cut) files";
static const char s_412[] = "x";
static const char s_413[] = "Yank selected files (cut)";
static const char s_414[] = "yank (cut) files cut move x terminal term cli shell tui yazi file manager files file ops files yank selected files (cut)";
static const char s_415[] = "Paste yanked files";
static const char s_416[] = "p";
static const char s_417[] = "paste yanked files put p terminal term cli shell tui yazi file manager files file ops files";
static const char s_418[] = "Paste and overwrite";
static const char s_419[] = "P";
static const char s_420[] = "Paste yanked files (overwrite if the destination exists)";
static const char s_421[] = "paste and overwrite force replace p terminal term cli shell tui yazi file manager files file ops files paste yanked files (overwrite if the destination exists)";
static const char s_422[] = "Cancel yank";
static const char s_423[] = "Y";
static const char s_424[] = "Cancel the yank status. Also: X";
static const char s_425[] = "cancel yank unyank clear y terminal term cli shell tui yazi file manager files file ops files cancel the yank status. also: x";
static const char s_426[] = "Trash selected files";
static const char s_427[] = "d";
static const char s_428[] = "trash selected files delete remove d terminal term cli shell tui yazi file manager files file ops files";
static const char s_429[] = "Permanently delete";
static const char s_430[] = "D";
static const char s_431[] = "Permanently delete selected files";
static const char s_432[] = "permanently delete remove rm d terminal term cli shell tui yazi file manager files file ops files permanently delete selected files";
static const char s_433[] = "Create file or directory";
static const char s_434[] = "a";
static const char s_435[] = "Create a file (end the name with / for directories)";
static const char s_436[] = "create file or directory new mkdir touch add a terminal term cli shell tui yazi file manager files file ops files create a file (end the name with / for directories)";
static const char s_437[] = "Rename selected file(s)";
static const char s_438[] = "r";
static const char s_439[] = "rename selected file(s) move mv r terminal term cli shell tui yazi file manager files file ops files";
static const char s_440[] = "Toggle hidden files";
static const char s_441[] = ".";
static const char s_442[] = "Toggle the visibility of hidden files";
static const char s_443[] = "toggle hidden files dotfiles show . terminal term cli shell tui yazi file manager files file ops files toggle the visibility of hidden files";
static const char s_444[] = "Run shell command";
static const char s_445[] = ";";
static const char s_446[] = "run shell command shell exec ; terminal term cli shell tui yazi file manager files file ops files";
static const char s_447[] = "Run shell command (blocking)";
static const char s_448[] = ":";
static const char s_449[] = "Run a shell command and block until it finishes";
static const char s_450[] = "run shell command (blocking) shell exec wait : terminal term cli shell tui yazi file manager files file ops files run a shell command and block until it finishes";
static const char s_451[] = "Symlink absolute path";
static const char s_452[] = "-";
static const char s_453[] = "Symlink the absolute path of yanked files";
static const char s_454[] = "symlink absolute path link ln - terminal term cli shell tui yazi file manager files file ops files symlink the absolute path of yanked files";
static const char s_455[] = "Symlink relative path";
static const char s_456[] = "_";
static const char s_457[] = "Symlink the relative path of yanked files";
static const char s_458[] = "symlink relative path link ln _ terminal term cli shell tui yazi file manager files file ops files symlink the relative path of yanked files";
static const char s_459[] = "Hardlink yanked files";
static const char s_460[] = "⌃-";
static const char s_461[] = "hardlink yanked files link ln ctrl - terminal term cli shell tui yazi file manager files file ops files";
static const char s_462[] = "Toggle selection";
static const char s_463[] = "Toggle selection of hovered file/directory";
static const char s_464[] = "toggle selection mark select space terminal term cli shell tui yazi file manager files selection toggle selection of hovered file/directory";
static const char s_465[] = "Visual mode (select)";
static const char s_466[] = "Enter visual mode (selection mode)";
static const char s_467[] = "visual mode (select) mark v terminal term cli shell tui yazi file manager files selection enter visual mode (selection mode)";
static const char s_468[] = "Visual mode (unset)";
static const char s_469[] = "Enter visual mode (unset mode)";
static const char s_470[] = "visual mode (unset) deselect unmark v terminal term cli shell tui yazi file manager files selection enter visual mode (unset mode)";
static const char s_471[] = "Select all files";
static const char s_472[] = "⌃a";
static const char s_473[] = "select all files all mark ctrl a terminal term cli shell tui yazi file manager files selection";
static const char s_474[] = "Invert selection";
static const char s_475[] = "Inverse selection of all files";
static const char s_476[] = "invert selection reverse toggle all ctrl r terminal term cli shell tui yazi file manager files selection inverse selection of all files";
static const char s_477[] = "Cancel selection";
static const char s_478[] = "cancel selection clear deselect esc terminal term cli shell tui yazi file manager files selection";
static const char s_479[] = "Copy file path";
static const char s_480[] = "c c";
static const char s_481[] = "copy file path clipboard full path c c terminal term cli shell tui yazi file manager files copy paths";
static const char s_482[] = "Copy directory path";
static const char s_483[] = "c d";
static const char s_484[] = "copy directory path clipboard folder c d terminal term cli shell tui yazi file manager files copy paths";
static const char s_485[] = "Copy filename";
static const char s_486[] = "c f";
static const char s_487[] = "copy filename clipboard name c f terminal term cli shell tui yazi file manager files copy paths";
static const char s_488[] = "Copy filename without extension";
static const char s_489[] = "c n";
static const char s_490[] = "copy filename without extension clipboard stem basename c n terminal term cli shell tui yazi file manager files copy paths";
static const char s_491[] = "Filter files";
static const char s_492[] = "f";
static const char s_493[] = "filter files narrow f terminal term cli shell tui yazi file manager files filter/find search";
static const char s_494[] = "Find next file";
static const char s_495[] = "/";
static const char s_496[] = "find next file search forward / terminal term cli shell tui yazi file manager files filter/find search";
static const char s_497[] = "Find previous file";
static const char s_498[] = "?";
static const char s_499[] = "find previous file search backward ? terminal term cli shell tui yazi file manager files filter/find search";
static const char s_500[] = "Go to next found";
static const char s_501[] = "n";
static const char s_502[] = "go to next found match next n terminal term cli shell tui yazi file manager files filter/find search";
static const char s_503[] = "Go to previous found";
static const char s_504[] = "N";
static const char s_505[] = "go to previous found match prev n terminal term cli shell tui yazi file manager files filter/find search";
static const char s_506[] = "Search by name (fd)";
static const char s_507[] = "s";
static const char s_508[] = "Search files by name using fd";
static const char s_509[] = "search by name (fd) find filename s terminal term cli shell tui yazi file manager files filter/find search search files by name using fd";
static const char s_510[] = "Search by content (ripgrep)";
static const char s_511[] = "S";
static const char s_512[] = "Search files by content using ripgrep";
static const char s_513[] = "search by content (ripgrep) grep rg text s terminal term cli shell tui yazi file manager files filter/find search search files by content using ripgrep";
static const char s_514[] = "Cancel ongoing search";
static const char s_515[] = "⌃s";
static const char s_516[] = "cancel ongoing search stop abort ctrl s terminal term cli shell tui yazi file manager files filter/find search";
static const char s_517[] = "Sort by modified time";
static const char s_518[] = ", m";
static const char s_519[] = "sort by modified time mtime date , m terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_520[] = "Sort by modified time (reverse)";
static const char s_521[] = ", M";
static const char s_522[] = "sort by modified time (reverse) mtime date desc , m terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_523[] = "Sort by birth time";
static const char s_524[] = ", b";
static const char s_525[] = "sort by birth time created ctime , b terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_526[] = "Sort by birth time (reverse)";
static const char s_527[] = ", B";
static const char s_528[] = "sort by birth time (reverse) created ctime desc , b terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_529[] = "Sort by extension";
static const char s_530[] = ", e";
static const char s_531[] = "sort by extension type , e terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_532[] = "Sort by extension (reverse)";
static const char s_533[] = ", E";
static const char s_534[] = "sort by extension (reverse) type desc , e terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_535[] = "Sort alphabetically";
static const char s_536[] = ", a";
static const char s_537[] = "sort alphabetically name abc , a terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_538[] = "Sort alphabetically (reverse)";
static const char s_539[] = ", A";
static const char s_540[] = "sort alphabetically (reverse) name desc , a terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_541[] = "Sort naturally";
static const char s_542[] = ", n";
static const char s_543[] = "sort naturally numeric natural , n terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_544[] = "Sort naturally (reverse)";
static const char s_545[] = ", N";
static const char s_546[] = "sort naturally (reverse) numeric natural desc , n terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_547[] = "Sort by size";
static const char s_548[] = ", s";
static const char s_549[] = "sort by size , s terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_550[] = "Sort by size (reverse)";
static const char s_551[] = ", S";
static const char s_552[] = "sort by size (reverse) largest desc , s terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_553[] = "Sort randomly";
static const char s_554[] = ", r";
static const char s_555[] = "sort randomly shuffle , r terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_556[] = "New tab with CWD";
static const char s_557[] = "t";
static const char s_558[] = "Create a new tab with the current working directory";
static const char s_559[] = "new tab with cwd create open t terminal term cli shell tui yazi file manager files tabs multi-tab create a new tab with the current working directory";
static const char s_560[] = "Switch to n-th tab";
static const char s_561[] = "0-9";
static const char s_562[] = "switch to n-th tab goto number 0-9 terminal term cli shell tui yazi file manager files tabs multi-tab";
static const char s_563[] = "Previous tab";
static const char s_564[] = "[";
static const char s_565[] = "previous tab switch prev [ terminal term cli shell tui yazi file manager files tabs multi-tab";
static const char s_566[] = "Next tab";
static const char s_567[] = "]";
static const char s_568[] = "next tab switch ] terminal term cli shell tui yazi file manager files tabs multi-tab";
static const char s_569[] = "Swap tab with previous";
static const char s_570[] = "{";
static const char s_571[] = "Swap current tab with previous tab";
static const char s_572[] = "swap tab with previous move reorder { terminal term cli shell tui yazi file manager files tabs multi-tab swap current tab with previous tab";
static const char s_573[] = "Swap tab with next";
static const char s_574[] = "}";
static const char s_575[] = "Swap current tab with next tab";
static const char s_576[] = "swap tab with next move reorder } terminal term cli shell tui yazi file manager files tabs multi-tab swap current tab with next tab";
static const char s_577[] = "Close current tab";
static const char s_578[] = "⌃c";
static const char s_579[] = "close current tab quit kill ctrl c terminal term cli shell tui yazi file manager files tabs multi-tab";
static const char s_580[] = "General configuration";
static const char s_581[] = "yazi.toml";
static const char s_582[] = "general configuration settings yazi.toml terminal term cli shell tui yazi file manager files config config";
static const char s_583[] = "Keybindings configuration";
static const char s_584[] = "keymap.toml";
static const char s_585[] = "keybindings configuration keys bindings keymap.toml terminal term cli shell tui yazi file manager files config config";
static const char s_586[] = "Color scheme configuration";
static const char s_587[] = "theme.toml";
static const char s_588[] = "color scheme configuration colors theme theme.toml terminal term cli shell tui yazi file manager files config config";
static const char s_589[] = "Config directory (Unix)";
static const char s_590[] = "~/.config/yazi/";
static const char s_591[] = "%AppData%\\yazi\\config\\ on Windows";
static const char s_592[] = "config directory (unix) location path ~/.config/yazi/ terminal term cli shell tui yazi file manager files config config %appdata%\\yazi\\config\\ on windows";
static const char s_593[] = "Launch yazi with cd-on-quit";
static const char s_594[] = "Shell function in ~/dotfiles/zsh/functions.zsh — wraps the yazi binary so the parent shell cd's to wherever you were browsing when you quit";
static const char s_595[] = "launch yazi with cd-on-quit shell wrapper cwd cd y terminal term cli shell tui yazi file manager files config config shell function in ~/dotfiles/zsh/functions.zsh — wraps the yazi binary so the parent shell cd's to wherever you were browsing when you quit";
static const char s_596[] = "nav terminal term cli shell tui csvlens csv viewer csv";
static const char s_597[] = "Find/Filter";
static const char s_598[] = "find/filter search terminal term cli shell tui csvlens csv viewer csv";
static const char s_599[] = "Sel & Cols";
static const char s_600[] = "sel & cols terminal term cli shell tui csvlens csv viewer csv";
static const char s_601[] = "Marks/Output";
static const char s_602[] = "marks/output terminal term cli shell tui csvlens csv viewer csv";
static const char s_603[] = "Scroll one row/column";
static const char s_604[] = "hjkl";
static const char s_605[] = "Scroll one row or column in the given direction. Also: arrow keys";
static const char s_606[] = "scroll one row/column move arrows hjkl terminal term cli shell tui csvlens csv viewer csv nav scroll one row or column in the given direction. also: arrow keys";
static const char s_607[] = "Scroll one window down";
static const char s_608[] = "⌃f";
static const char s_609[] = "Also: Page Down";
static const char s_610[] = "scroll one window down page ctrl f terminal term cli shell tui csvlens csv viewer csv nav also: page down";
static const char s_611[] = "Scroll one window up";
static const char s_612[] = "⌃b";
static const char s_613[] = "Also: Page Up";
static const char s_614[] = "scroll one window up page ctrl b terminal term cli shell tui csvlens csv viewer csv nav also: page up";
static const char s_615[] = "Scroll half window down";
static const char s_616[] = "Also: d";
static const char s_617[] = "scroll half window down ctrl d terminal term cli shell tui csvlens csv viewer csv nav also: d";
static const char s_618[] = "Scroll half window up";
static const char s_619[] = "Also: u";
static const char s_620[] = "scroll half window up ctrl u terminal term cli shell tui csvlens csv viewer csv nav also: u";
static const char s_621[] = "Scroll one window left";
static const char s_622[] = "⌃h";
static const char s_623[] = "scroll one window left page ctrl h terminal term cli shell tui csvlens csv viewer csv nav";
static const char s_624[] = "Scroll one window right";
static const char s_625[] = "⌃l";
static const char s_626[] = "scroll one window right page ctrl l terminal term cli shell tui csvlens csv viewer csv nav";
static const char s_627[] = "Scroll to first column";
static const char s_628[] = "⌃←";
static const char s_629[] = "scroll to first column start home ctrl left terminal term cli shell tui csvlens csv viewer csv nav";
static const char s_630[] = "Scroll to last column";
static const char s_631[] = "⌃→";
static const char s_632[] = "scroll to last column end ctrl right terminal term cli shell tui csvlens csv viewer csv nav";
static const char s_633[] = "Go to bottom";
static const char s_634[] = "Also: End";
static const char s_635[] = "go to bottom last g terminal term cli shell tui csvlens csv viewer csv nav also: end";
static const char s_636[] = "Go to top";
static const char s_637[] = "g";
static const char s_638[] = "Also: Home";
static const char s_639[] = "go to top first g terminal term cli shell tui csvlens csv viewer csv nav also: home";
static const char s_640[] = "Go to line n";
static const char s_641[] = "<n>G";
static const char s_642[] = "go to line n jump row <n>g terminal term cli shell tui csvlens csv viewer csv nav";
static const char s_643[] = "Find matching content";
static const char s_644[] = "/<regex>";
static const char s_645[] = "Find content matching regex and highlight matches";
static const char s_646[] = "find matching content search highlight /<regex> terminal term cli shell tui csvlens csv viewer csv find/filter search find content matching regex and highlight matches";
static const char s_647[] = "Next result";
static const char s_648[] = "In Find mode";
static const char s_649[] = "next result match n terminal term cli shell tui csvlens csv viewer csv find/filter search in find mode";
static const char s_650[] = "Previous result";
static const char s_651[] = "previous result match prev n terminal term cli shell tui csvlens csv viewer csv find/filter search in find mode";
static const char s_652[] = "Filter rows by regex";
static const char s_653[] = "&<regex>";
static const char s_654[] = "Show only matching rows";
static const char s_655[] = "filter rows by regex where &<regex> terminal term cli shell tui csvlens csv viewer csv find/filter search show only matching rows";
static const char s_656[] = "Filter columns by regex";
static const char s_657[] = "*<regex>";
static const char s_658[] = "Show only matching columns";
static const char s_659[] = "filter columns by regex select *<regex> terminal term cli shell tui csvlens csv viewer csv find/filter search show only matching columns";
static const char s_660[] = "Find rows like cell";
static const char s_661[] = "#";
static const char s_662[] = "In Cell mode: find and highlight rows like the selected cell";
static const char s_663[] = "find rows like cell same value # terminal term cli shell tui csvlens csv viewer csv find/filter search in cell mode: find and highlight rows like the selected cell";
static const char s_664[] = "Filter rows like cell";
static const char s_665[] = "@";
static const char s_666[] = "In Cell mode: filter rows like the selected cell";
static const char s_667[] = "filter rows like cell same value where @ terminal term cli shell tui csvlens csv viewer csv find/filter search in cell mode: filter rows like the selected cell";
static const char s_668[] = "Reset view";
static const char s_669[] = "Reset to default view (clear all filters and custom column widths)";
static const char s_670[] = "reset view clear default r terminal term cli shell tui csvlens csv viewer csv find/filter search reset to default view (clear all filters and custom column widths)";
static const char s_671[] = "Cycle selection mode";
static const char s_672[] = "Toggle between row, column or cell selection modes";
static const char s_673[] = "cycle selection mode row column cell tab terminal term cli shell tui csvlens csv viewer csv sel & cols toggle between row, column or cell selection modes";
static const char s_674[] = "Widen selected column";
static const char s_675[] = ">";
static const char s_676[] = "Increase selected column's width";
static const char s_677[] = "widen selected column resize width > terminal term cli shell tui csvlens csv viewer csv sel & cols increase selected column's width";
static const char s_678[] = "Narrow selected column";
static const char s_679[] = "<";
static const char s_680[] = "Decrease selected column's width";
static const char s_681[] = "narrow selected column resize width < terminal term cli shell tui csvlens csv viewer csv sel & cols decrease selected column's width";
static const char s_682[] = "Sort by selected column";
static const char s_683[] = "⇧↓";
static const char s_684[] = "Sort rows or toggle sort direction by the selected column. Also: J";
static const char s_685[] = "sort by selected column order toggle shift down terminal term cli shell tui csvlens csv viewer csv sel & cols sort rows or toggle sort direction by the selected column. also: j";
static const char s_686[] = "Sort naturally by column";
static const char s_687[] = "⌃j";
static const char s_688[] = "Sort by natural ordering (e.g. file2 < file10)";
static const char s_689[] = "sort naturally by column order numeric ctrl j terminal term cli shell tui csvlens csv viewer csv sel & cols sort by natural ordering (e.g. file2 < file10)";
static const char s_690[] = "Freeze n columns";
static const char s_691[] = "f<n>";
static const char s_692[] = "Freeze this number of columns from the left";
static const char s_693[] = "freeze n columns pin lock f<n> terminal term cli shell tui csvlens csv viewer csv sel & cols freeze this number of columns from the left";
static const char s_694[] = "Toggle line wrapping";
static const char s_695[] = "-S";
static const char s_696[] = "toggle line wrapping wrap -s terminal term cli shell tui csvlens csv viewer csv sel & cols";
static const char s_697[] = "Toggle word wrapping";
static const char s_698[] = "-W";
static const char s_699[] = "Toggle line wrapping by words";
static const char s_700[] = "toggle word wrapping wrap -w terminal term cli shell tui csvlens csv viewer csv sel & cols toggle line wrapping by words";
static const char s_701[] = "Mark/unmark row";
static const char s_702[] = "m";
static const char s_703[] = "Mark or unmark the selected row visually";
static const char s_704[] = "mark/unmark row select toggle m terminal term cli shell tui csvlens csv viewer csv marks/output mark or unmark the selected row visually";
static const char s_705[] = "Clear all row marks";
static const char s_706[] = "M";
static const char s_707[] = "clear all row marks unmark reset m terminal term cli shell tui csvlens csv viewer csv marks/output";
static const char s_708[] = "Copy row or cell";
static const char s_709[] = "Copy the selected row or cell to clipboard";
static const char s_710[] = "copy row or cell yank clipboard y terminal term cli shell tui csvlens csv viewer csv marks/output copy the selected row or cell to clipboard";
static const char s_711[] = "Print cell and exit";
static const char s_712[] = "In Cell mode: print the selected cell to stdout and exit";
static const char s_713[] = "print cell and exit output stdout enter terminal term cli shell tui csvlens csv viewer csv marks/output in cell mode: print the selected cell to stdout and exit";
static const char s_714[] = "Print marked rows and exit";
static const char s_715[] = "⌃e";
static const char s_716[] = "Print the marked rows (with header) to stdout and exit";
static const char s_717[] = "print marked rows and exit output stdout export ctrl e terminal term cli shell tui csvlens csv viewer csv marks/output print the marked rows (with header) to stdout and exit";
static const char s_718[] = "Display help";
static const char s_719[] = "H";
static const char s_720[] = "Also: ?";
static const char s_721[] = "display help keys bindings h terminal term cli shell tui csvlens csv viewer csv marks/output also: ?";
static const char s_722[] = "Exit";
static const char s_723[] = "exit quit close q terminal term cli shell tui csvlens csv viewer csv marks/output";
static const char s_724[] = "Show help";
static const char s_725[] = "\\?";
static const char s_726[] = "List of available commands with an explanation";
static const char s_727[] = "show help commands list \\? terminal term cli shell tui psql postgres postgresql pg list of available commands with an explanation";
static const char s_728[] = "Quit";
static const char s_729[] = "\\q";
static const char s_730[] = "quit exit close \\q terminal term cli shell tui psql postgres postgresql pg";
static const char s_731[] = "Connect to a database";
static const char s_732[] = "\\c __database__";
static const char s_733[] = "connect to a database switch use \\c __database__ terminal term cli shell tui psql postgres postgresql pg";
static const char s_734[] = "Describe table";
static const char s_735[] = "\\d __table__";
static const char s_736[] = "Show table definition (columns, etc.) including triggers";
static const char s_737[] = "describe table columns schema definition \\d __table__ terminal term cli shell tui psql postgres postgresql pg show table definition (columns, etc.) including triggers";
static const char s_738[] = "Describe table (detailed)";
static const char s_739[] = "\\d+ __table__";
static const char s_740[] = "More detailed table definition including description and physical disk size";
static const char s_741[] = "describe table (detailed) columns size definition \\d+ __table__ terminal term cli shell tui psql postgres postgresql pg more detailed table definition including description and physical disk size";
static const char s_742[] = "List databases";
static const char s_743[] = "\\l";
static const char s_744[] = "list databases show \\l terminal term cli shell tui psql postgres postgresql pg";
static const char s_745[] = "List events";
static const char s_746[] = "\\dy";
static const char s_747[] = "list events triggers \\dy terminal term cli shell tui psql postgres postgresql pg";
static const char s_748[] = "List functions";
static const char s_749[] = "\\df";
static const char s_750[] = "list functions procedures \\df terminal term cli shell tui psql postgres postgresql pg";
static const char s_751[] = "List indexes";
static const char s_752[] = "\\di";
static const char s_753[] = "list indexes \\di terminal term cli shell tui psql postgres postgresql pg";
static const char s_754[] = "List schemas";
static const char s_755[] = "\\dn";
static const char s_756[] = "list schemas namespaces \\dn terminal term cli shell tui psql postgres postgresql pg";
static const char s_757[] = "List tables (all schemas)";
static const char s_758[] = "\\dt *.*";
static const char s_759[] = "If *.* is omitted only SEARCH_PATH tables are shown";
static const char s_760[] = "list tables (all schemas) show tables \\dt *.* terminal term cli shell tui psql postgres postgresql pg if *.* is omitted only search_path tables are shown";
static const char s_761[] = "List data types";
static const char s_762[] = "\\dT+";
static const char s_763[] = "list data types types \\dt+ terminal term cli shell tui psql postgres postgresql pg";
static const char s_764[] = "List views";
static const char s_765[] = "\\dv";
static const char s_766[] = "list views \\dv terminal term cli shell tui psql postgres postgresql pg";
static const char s_767[] = "List installed extensions";
static const char s_768[] = "\\dx";
static const char s_769[] = "list installed extensions plugins \\dx terminal term cli shell tui psql postgres postgresql pg";
static const char s_770[] = "Show function SQL code";
static const char s_771[] = "\\df+ __function__";
static const char s_772[] = "Displays the function source";
static const char s_773[] = "show function sql code definition source body \\df+ __function__ terminal term cli shell tui psql postgres postgresql pg displays the function source";
static const char s_774[] = "Expanded output";
static const char s_775[] = "\\x";
static const char s_776[] = "Pretty-format query results instead of ASCII tables";
static const char s_777[] = "expanded output vertical pretty format \\x terminal term cli shell tui psql postgres postgresql pg pretty-format query results instead of ascii tables";
static const char s_778[] = "Export table as CSV";
static const char s_779[] = "\\copy (SELECT * FROM t) TO 'f.csv' CSV";
static const char s_780[] = "\\copy (SELECT * FROM __table__) TO 'file_path_and_name.csv' WITH CSV";
static const char s_781[] = "export table as csv export dump csv save \\copy (select * from t) to 'f.csv' csv terminal term cli shell tui psql postgres postgresql pg \\copy (select * from __table__) to 'file_path_and_name.csv' with csv";
static const char s_782[] = "List foreign servers";
static const char s_783[] = "\\des+";
static const char s_784[] = "list foreign servers fdw \\des+ terminal term cli shell tui psql postgres postgresql pg";
static const char s_785[] = "List foreign tables";
static const char s_786[] = "\\dE[S+]";
static const char s_787[] = "list foreign tables fdw \\de[s+] terminal term cli shell tui psql postgres postgresql pg";
static const char s_788[] = "\\! __command__";
static const char s_789[] = "Execute a shell command, e.g. \\! ls";
static const char s_790[] = "run shell command bash exec shell \\! __command__ terminal term cli shell tui psql postgres postgresql pg execute a shell command, e.g. \\! ls";
static const char s_791[] = "Custom";
static const char s_792[] = "custom init.lua terminal term cli shell tui nvim neovim vim editor";
static const char s_793[] = "Vim";
static const char s_794[] = "TODO: bottom half of the poster (registers, buffers, windows, visual/insert mode, ex commands) not yet transcribed";
static const char s_795[] = "vim vi neovim motions normal mode terminal term cli shell tui nvim neovim vim editor todo: bottom half of the poster (registers, buffers, windows, visual/insert mode, ex commands) not yet transcribed";
static const char s_796[] = "telescope.nvim";
static const char s_797[] = "telescope.nvim telescope picker finder terminal term cli shell tui nvim neovim vim editor";
static const char s_798[] = "obsidian.nvim";
static const char s_799[] = "obsidian.nvim obsidian notes vault terminal term cli shell tui nvim neovim vim editor";
static const char s_800[] = "Delete word backward (insert mode)";
static const char s_801[] = "⌥⌫";
static const char s_802[] = "Mapped to <C-w> in init.lua — macOS-style word delete instead of vim's default single-char backspace";
static const char s_803[] = "delete word backward (insert mode) delete word insert opt backspace terminal term cli shell tui nvim neovim vim editor custom init.lua mapped to <c-w> in init.lua — macos-style word delete instead of vim's default single-char backspace";
static const char s_804[] = "Insert today's date";
static const char s_805[] = ",dd";
static const char s_806[] = "Runs :r !date +%m.%d.%Y, normal mode";
static const char s_807[] = "insert today's date date timestamp , d d terminal term cli shell tui nvim neovim vim editor custom init.lua runs :r !date +%m.%d.%y, normal mode";
static const char s_808[] = "Operators";
static const char s_809[] = "[operator][count][motion]. Any motion can follow an operator; marks and searches count as motions. d/foo deletes to next 'foo'; y3fi yanks to the 3rd 'i'; 5dd deletes five lines";
static const char s_810[] = "operators verbs grammar terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode [operator][count][motion]. any motion can follow an operator; marks and searches count as motions. d/foo deletes to next 'foo'; y3fi yanks to the 3rd 'i'; 5dd deletes five lines";
static const char s_811[] = "Text Obj";
static const char s_812[] = "Use i (inner) or a (around, includes delimiters/whitespace) then an object: di( turns (foo) into (), da( deletes the parentheses too";
static const char s_813[] = "text obj iw aw inner around terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode use i (inner) or a (around, includes delimiters/whitespace) then an object: di( turns (foo) into (), da( deletes the parentheses too";
static const char s_814[] = "Motions";
static const char s_815[] = "motions movement navigate terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_816[] = "Searching";
static const char s_817[] = "searching find pattern terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_818[] = "Marks/Jumps";
static const char s_819[] = "marks/jumps marks terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_820[] = "Editing";
static const char s_821[] = "editing edit normal mode terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_822[] = "Help";
static const char s_823[] = "help :help docs terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_824[] = "Keycodes";
static const char s_825[] = "keycodes key notation mapping keys terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_826[] = "Options";
static const char s_827[] = "options :set settings terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_828[] = "Delete / cut";
static const char s_829[] = "Operator: d{motion}. dd deletes line";
static const char s_830[] = "delete / cut remove cut d terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar operator: d{motion}. dd deletes line";
static const char s_831[] = "Yank / copy";
static const char s_832[] = "Operator: y{motion}. yy yanks line";
static const char s_833[] = "yank / copy copy y terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar operator: y{motion}. yy yanks line";
static const char s_834[] = "Change";
static const char s_835[] = "c";
static const char s_836[] = "Operator: delete then enter Insert mode";
static const char s_837[] = "change replace edit c terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar operator: delete then enter insert mode";
static const char s_838[] = "Make uppercase";
static const char s_839[] = "gU";
static const char s_840[] = "Operator: gU{motion}";
static const char s_841[] = "make uppercase case upper g u terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar operator: gu{motion}";
static const char s_842[] = "Swap case";
static const char s_843[] = "~";
static const char s_844[] = "swap case toggle case ~ terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar";
static const char s_845[] = "Shift left";
static const char s_846[] = "Operator: <{motion}. << shifts current line";
static const char s_847[] = "shift left indent dedent < terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar operator: <{motion}. << shifts current line";
static const char s_848[] = "Shift right";
static const char s_849[] = "Operator: >{motion}. >> shifts current line";
static const char s_850[] = "shift right indent > terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar operator: >{motion}. >> shifts current line";
static const char s_851[] = "Auto-indent";
static const char s_852[] = "=";
static const char s_853[] = "Operator: ={motion}. == indents current line";
static const char s_854[] = "auto-indent format reindent = terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar operator: ={motion}. == indents current line";
static const char s_855[] = "Inner word";
static const char s_856[] = "iw";
static const char s_857[] = "iw / aw. W for WORD";
static const char s_858[] = "inner word word object i w terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around iw / aw. w for word";
static const char s_859[] = "Inner sentence";
static const char s_860[] = "is";
static const char s_861[] = "is / as";
static const char s_862[] = "inner sentence sentence object i s terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around is / as";
static const char s_863[] = "Inner parentheses block";
static const char s_864[] = "i(";
static const char s_865[] = "i( or i) / a( or a)";
static const char s_866[] = "inner parentheses block parens block object i ( terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around i( or i) / a( or a)";
static const char s_867[] = "Inner bracket block";
static const char s_868[] = "i[";
static const char s_869[] = "i[ or i] / a[ or a]";
static const char s_870[] = "inner bracket block brackets block object i [ terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around i[ or i] / a[ or a]";
static const char s_871[] = "Inner brace block";
static const char s_872[] = "i{";
static const char s_873[] = "i{ or i} / a{ or a}";
static const char s_874[] = "inner brace block braces block object i { terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around i{ or i} / a{ or a}";
static const char s_875[] = "Inner angle block";
static const char s_876[] = "i<";
static const char s_877[] = "i< or i> / a< or a>";
static const char s_878[] = "inner angle block angle block object i < terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around i< or i> / a< or a>";
static const char s_879[] = "Inner XML/HTML tag";
static const char s_880[] = "it";
static const char s_881[] = "it / at";
static const char s_882[] = "inner xml/html tag tag html object i t terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around it / at";
static const char s_883[] = "Inner quoted string";
static const char s_884[] = "i\"";
static const char s_885[] = "i\" i' i` / a\" a' a`";
static const char s_886[] = "inner quoted string quotes string object i \" terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around i\" i' i` / a\" a' a`";
static const char s_887[] = "Previous character";
static const char s_888[] = "previous character left h terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_889[] = "Next character";
static const char s_890[] = "next character right l terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_891[] = "Down 1 line";
static const char s_892[] = "down 1 line j terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_893[] = "Up 1 line";
static const char s_894[] = "up 1 line k terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_895[] = "Beginning of line";
static const char s_896[] = "0";
static const char s_897[] = "beginning of line start column 0 0 terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_898[] = "First non-blank character";
static const char s_899[] = "^";
static const char s_900[] = "first non-blank character start indent ^ terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_901[] = "End of line";
static const char s_902[] = "$";
static const char s_903[] = "end of line $ terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_904[] = "Beginning of next word";
static const char s_905[] = "beginning of next word forward w terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_906[] = "Beginning of next WORD";
static const char s_907[] = "W";
static const char s_908[] = "WORD = non-blank sequence (punctuation included)";
static const char s_909[] = "beginning of next word forward w terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate word = non-blank sequence (punctuation included)";
static const char s_910[] = "End of word";
static const char s_911[] = "e";
static const char s_912[] = "end of word e terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_913[] = "End of WORD";
static const char s_914[] = "E";
static const char s_915[] = "Previous word";
static const char s_916[] = "previous word back b terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_917[] = "Previous WORD";
static const char s_918[] = "B";
static const char s_919[] = "First line";
static const char s_920[] = "gg";
static const char s_921[] = "first line top g g terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_922[] = "Last line";
static const char s_923[] = "last line bottom end g terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_924[] = "Jump to line n";
static const char s_925[] = "nG";
static const char s_926[] = "jump to line n goto line number ng terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_927[] = "Up 1 page";
static const char s_928[] = "up 1 page scroll page up ctrl b terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_929[] = "Up half page";
static const char s_930[] = "up half page scroll ctrl u terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_931[] = "Down half page";
static const char s_932[] = "down half page scroll ctrl d terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_933[] = "Down 1 page";
static const char s_934[] = "down 1 page scroll page down ctrl f terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_935[] = "Jump to matching paren";
static const char s_936[] = "%";
static const char s_937[] = "jump to matching paren bracket match % terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_938[] = "Jump back";
static const char s_939[] = "⌃o";
static const char s_940[] = "Older position in jump list";
static const char s_941[] = "jump back jumplist previous ctrl o terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate older position in jump list";
static const char s_942[] = "Jump forward";
static const char s_943[] = "⌃i";
static const char s_944[] = "Newer position in jump list (Tab)";
static const char s_945[] = "jump forward jumplist next ctrl i terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate newer position in jump list (tab)";
static const char s_946[] = "Open file under cursor";
static const char s_947[] = "gf";
static const char s_948[] = "Find file under cursor in path and jump to it";
static const char s_949[] = "open file under cursor goto file path g f terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate find file under cursor in path and jump to it";
static const char s_950[] = "Search forward";
static const char s_951[] = "/foo";
static const char s_952[] = "n next, N previous";
static const char s_953[] = "search forward find /foo terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern n next, n previous";
static const char s_954[] = "Search backward";
static const char s_955[] = "?foo";
static const char s_956[] = "search backward find reverse ?foo terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern n next, n previous";
static const char s_957[] = "Search word under cursor forward";
static const char s_958[] = "*";
static const char s_959[] = "search word under cursor forward star current word * terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern";
static const char s_960[] = "Search word under cursor backward";
static const char s_961[] = "search word under cursor backward current word # terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern";
static const char s_962[] = "Next match";
static const char s_963[] = "next match repeat search n terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern";
static const char s_964[] = "Previous match";
static const char s_965[] = "previous match repeat search reverse n terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern";
static const char s_966[] = "Find char x forward";
static const char s_967[] = "fx";
static const char s_968[] = "Fx backward. ; repeats, , reverses";
static const char s_969[] = "find char x forward character to fx terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern fx backward. ; repeats, , reverses";
static const char s_970[] = "Up to char x forward";
static const char s_971[] = "tx";
static const char s_972[] = "Tx backward. ; repeats, , reverses";
static const char s_973[] = "up to char x forward character till tx terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern tx backward. ; repeats, , reverses";
static const char s_974[] = "Repeat last f/t/F/T";
static const char s_975[] = "repeat last f/t/f/t next char match ; terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern";
static const char s_976[] = "Repeat last f/t/F/T reversed";
static const char s_977[] = ",";
static const char s_978[] = "repeat last f/t/f/t reversed prev char match , terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern";
static const char s_979[] = "Set mark m";
static const char s_980[] = "mm";
static const char s_981[] = "a-z: local to file";
static const char s_982[] = "set mark m bookmark mm terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks a-z: local to file";
static const char s_983[] = "Set mark M";
static const char s_984[] = "mM";
static const char s_985[] = "A-Z: across files (global)";
static const char s_986[] = "set mark m bookmark global mm terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks a-z: across files (global)";
static const char s_987[] = "Jump to line of mark m";
static const char s_988[] = "'m";
static const char s_989[] = "First char of the line containing mark";
static const char s_990[] = "jump to line of mark m goto mark 'm terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks first char of the line containing mark";
static const char s_991[] = "Jump to exact mark m";
static const char s_992[] = "`m";
static const char s_993[] = "Exact character of the mark";
static const char s_994[] = "jump to exact mark m goto mark `m terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks exact character of the mark";
static const char s_995[] = "Jump to just-changed text";
static const char s_996[] = "'[";
static const char s_997[] = "First char of just-changed or yanked text";
static const char s_998[] = "jump to just-changed text last change '[ terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks first char of just-changed or yanked text";
static const char s_999[] = "Jump back to last jump";
static const char s_1000[] = "''";
static const char s_1001[] = "jump back to last jump previous position '' terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks";
static const char s_1002[] = "Paste after cursor";
static const char s_1003[] = "paste after cursor put p terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1004[] = "Paste before cursor";
static const char s_1005[] = "paste before cursor put p terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1006[] = "Undo";
static const char s_1007[] = "u";
static const char s_1008[] = "undo u terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1009[] = "Redo";
static const char s_1010[] = "redo ctrl r terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1011[] = "Repeat last change";
static const char s_1012[] = "repeat last change dot again . terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1013[] = "Delete current line";
static const char s_1014[] = "dd";
static const char s_1015[] = "delete current line cut line d d terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1016[] = "Yank current line";
static const char s_1017[] = "yy";
static const char s_1018[] = "yank current line copy line y y terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1019[] = "Delete character under cursor";
static const char s_1020[] = "delete character under cursor remove char x terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1021[] = "Replace char under cursor";
static const char s_1022[] = "replace char under cursor single char r terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1023[] = "Return to Normal mode";
static const char s_1024[] = "Also ctrl+[ which keeps fingers on the home row";
static const char s_1025[] = "return to normal mode escape normal esc terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode also ctrl+[ which keeps fingers on the home row";
static const char s_1026[] = "Center screen on cursor";
static const char s_1027[] = "zz";
static const char s_1028[] = "center screen on cursor scroll view z z terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1029[] = "Cursor line to top of screen";
static const char s_1030[] = "zt";
static const char s_1031[] = "cursor line to top of screen scroll view z t terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1032[] = "Cursor line to bottom of screen";
static const char s_1033[] = "zb";
static const char s_1034[] = "cursor line to bottom of screen scroll view z b terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1035[] = "Auto-indent current line";
static const char s_1036[] = "==";
static const char s_1037[] = "auto-indent current line format = = terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_1038[] = "Shift line left";
static const char s_1039[] = "<<";
static const char s_1040[] = "By shiftwidth";
static const char s_1041[] = "shift line left dedent indent < < terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode by shiftwidth";
static const char s_1042[] = "Shift line right";
static const char s_1043[] = ">>";
static const char s_1044[] = "shift line right indent > > terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode by shiftwidth";
static const char s_1045[] = "Normal mode help for cmd";
static const char s_1046[] = ":h cmd";
static const char s_1047[] = "normal mode help for cmd documentation :h cmd terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1048[] = "Insert mode help for cmd";
static const char s_1049[] = ":h i_cmd";
static const char s_1050[] = "insert mode help for cmd documentation :h i_cmd terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1051[] = "Visual mode help for cmd";
static const char s_1052[] = ":h v_cmd";
static const char s_1053[] = "visual mode help for cmd documentation :h v_cmd terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1054[] = "Command-line editing help for cmd";
static const char s_1055[] = ":h c_cmd";
static const char s_1056[] = "command-line editing help for cmd documentation :h c_cmd terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1057[] = "Command-line command help";
static const char s_1058[] = ":h :cmd";
static const char s_1059[] = "command-line command help documentation ex :h :cmd terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1060[] = "Option help";
static const char s_1061[] = ":h 'option'";
static const char s_1062[] = "option help documentation setting :h 'option' terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1063[] = "Search all help docs";
static const char s_1064[] = ":helpgrep";
static const char s_1065[] = "search all help docs documentation grep :helpgrep terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1066[] = "Jump to tag under cursor";
static const char s_1067[] = "⌃]";
static const char s_1068[] = "Including [tags] in help files";
static const char s_1069[] = "jump to tag under cursor tag follow ctrl ] terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs including [tags] in help files";
static const char s_1070[] = "Jump back up the tag list";
static const char s_1071[] = "jump back up the tag list tag return ctrl t terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_1072[] = "Jump to tag or list matches";
static const char s_1073[] = "g⌃]";
static const char s_1074[] = "Jump if only one match; else list matching tags";
static const char s_1075[] = "jump to tag or list matches tag ambiguous g ctrl ] terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs jump if only one match; else list matching tags";
static const char s_1076[] = "Enter";
static const char s_1077[] = "<CR>";
static const char s_1078[] = "^m, \\r";
static const char s_1079[] = "enter return newline <cr> terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys ^m, \\r";
static const char s_1080[] = "Tab";
static const char s_1081[] = "<Tab>";
static const char s_1082[] = "^i, \\t";
static const char s_1083[] = "tab <tab> terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys ^i, \\t";
static const char s_1084[] = "Ctrl-n";
static const char s_1085[] = "<C-n>";
static const char s_1086[] = "^n";
static const char s_1087[] = "ctrl-n control <c-n> terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys ^n";
static const char s_1088[] = "Alt-n";
static const char s_1089[] = "<M-n>";
static const char s_1090[] = "alt-n meta option <m-n> terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys";
static const char s_1091[] = "Escape";
static const char s_1092[] = "<Esc>";
static const char s_1093[] = "^[";
static const char s_1094[] = "escape <esc> terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys ^[";
static const char s_1095[] = "Backspace";
static const char s_1096[] = "<BS>";
static const char s_1097[] = "^h, \\b";
static const char s_1098[] = "backspace <bs> terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys ^h, \\b";
static const char s_1099[] = "Delete";
static const char s_1100[] = "<Del>";
static const char s_1101[] = "delete <del> terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys";
static const char s_1102[] = "View current value of opt";
static const char s_1103[] = ":set opt?";
static const char s_1104[] = "view current value of opt show query :set opt? terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_1105[] = "Turn off flag opt";
static const char s_1106[] = ":set noopt";
static const char s_1107[] = "turn off flag opt disable :set noopt terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_1108[] = "Turn on flag opt";
static const char s_1109[] = ":set opt";
static const char s_1110[] = "turn on flag opt enable :set opt terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_1111[] = "Overwrite value of opt";
static const char s_1112[] = ":set opt=val";
static const char s_1113[] = "overwrite value of opt assign :set opt=val terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_1114[] = "Append to value of opt";
static const char s_1115[] = ":set opt+=val";
static const char s_1116[] = "append to value of opt add :set opt+=val terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_1117[] = "Access opt as a variable";
static const char s_1118[] = ":echo &opt";
static const char s_1119[] = "access opt as a variable print script :echo &opt terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_1120[] = "Switch buffers without saving";
static const char s_1121[] = "hidden";
static const char s_1122[] = "hid";
static const char s_1123[] = "switch buffers without saving buffers hidden terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings hid";
static const char s_1124[] = "Status line visibility";
static const char s_1125[] = "laststatus";
static const char s_1126[] = "ls: never (0), always (2), or with 2+ windows (1)";
static const char s_1127[] = "status line visibility statusline laststatus terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings ls: never (0), always (2), or with 2+ windows (1)";
static const char s_1128[] = "Highlight search matches";
static const char s_1129[] = "hlsearch";
static const char s_1130[] = "hls. Also see 'highlight'";
static const char s_1131[] = "highlight search matches search hlsearch terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings hls. also see 'highlight'";
static const char s_1132[] = "Show line numbers";
static const char s_1133[] = "number";
static const char s_1134[] = "nu";
static const char s_1135[] = "show line numbers number terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings nu";
static const char s_1136[] = "Show commands as you type";
static const char s_1137[] = "showcmd";
static const char s_1138[] = "sc";
static const char s_1139[] = "show commands as you type showcmd terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings sc";
static const char s_1140[] = "Show cursor line and column";
static const char s_1141[] = "ruler";
static const char s_1142[] = "ru";
static const char s_1143[] = "show cursor line and column ruler terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings ru";
static const char s_1144[] = "Sane backspace";
static const char s_1145[] = "backspace";
static const char s_1146[] = "bs. Set to '2' to make backspace work like sane editors";
static const char s_1147[] = "sane backspace backspace terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings bs. set to '2' to make backspace work like sane editors";
static const char s_1148[] = "Control line wrapping";
static const char s_1149[] = "wrap";
static const char s_1150[] = "control line wrapping wrap terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_1151[] = "Light or dark scheme";
static const char s_1152[] = "background";
static const char s_1153[] = "bg. Set to 'dark' if you have a dark color scheme";
static const char s_1154[] = "light or dark scheme theme colors background terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings bg. set to 'dark' if you have a dark color scheme";
static const char s_1155[] = "Columns per tabstop";
static const char s_1156[] = "tabstop";
static const char s_1157[] = "ts";
static const char s_1158[] = "columns per tabstop tabs indent tabstop terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings ts";
static const char s_1159[] = "Columns per shift";
static const char s_1160[] = "shiftwidth";
static const char s_1161[] = "sw. Used by << and >>";
static const char s_1162[] = "columns per shift indent shiftwidth terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings sw. used by << and >>";
static const char s_1163[] = "Spaces per tab keypress";
static const char s_1164[] = "softtabstop";
static const char s_1165[] = "sts";
static const char s_1166[] = "spaces per tab keypress tabs indent softtabstop terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings sts";
static const char s_1167[] = "Tab inserts spaces";
static const char s_1168[] = "expandtab";
static const char s_1169[] = "et. Spaces only: ts=n sw=n sts=n et. Tabs only: ts=n sw=n sts=0 noet. Do not mix tabs and spaces";
static const char s_1170[] = "tab inserts spaces tabs spaces indent expandtab terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings et. spaces only: ts=n sw=n sts=n et. tabs only: ts=n sw=n sts=0 noet. do not mix tabs and spaces";
static const char s_1171[] = "Convert tabs to spaces";
static const char s_1172[] = ":retab";
static const char s_1173[] = "Replace all tabs with spaces according to current tabstop setting";
static const char s_1174[] = "convert tabs to spaces tabs spaces :retab terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings replace all tabs with spaces according to current tabstop setting";
static const char s_1175[] = "Line ending format";
static const char s_1176[] = "fileformat";
static const char s_1177[] = "ff. Try changing this if your line-endings are messed up";
static const char s_1178[] = "line ending format crlf dos unix fileformat terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings ff. try changing this if your line-endings are messed up";
static const char s_1179[] = "Show whitespace visibly";
static const char s_1180[] = "list";
static const char s_1181[] = "According to listchars";
static const char s_1182[] = "show whitespace visibly invisible whitespace list terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings according to listchars";
static const char s_1183[] = "nav terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder";
static const char s_1184[] = "Open/Close";
static const char s_1185[] = "open/close actions terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder";
static const char s_1186[] = "Quickfix";
static const char s_1187[] = "quickfix qflist terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder";
static const char s_1188[] = "Insert";
static const char s_1189[] = "insert insert into prompt terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder";
static const char s_1190[] = "Next item";
static const char s_1191[] = "⌃n";
static const char s_1192[] = "Also: Down";
static const char s_1193[] = "next item down move ctrl n terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav also: down";
static const char s_1194[] = "Previous item";
static const char s_1195[] = "⌃p";
static const char s_1196[] = "Also: Up";
static const char s_1197[] = "previous item up move prev ctrl p terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav also: up";
static const char s_1198[] = "Next item (normal mode)";
static const char s_1199[] = "k for previous";
static const char s_1200[] = "next item (normal mode) down up move j terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav k for previous";
static const char s_1201[] = "Next item (insert mode)";
static const char s_1202[] = "Custom bind in telescope.lua, alongside the stock ctrl+n";
static const char s_1203[] = "next item (insert mode) down move ctrl j terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav custom bind in telescope.lua, alongside the stock ctrl+n";
static const char s_1204[] = "Previous item (insert mode)";
static const char s_1205[] = "⌃k";
static const char s_1206[] = "Custom bind in telescope.lua, alongside the stock ctrl+p";
static const char s_1207[] = "previous item (insert mode) up move prev ctrl k terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav custom bind in telescope.lua, alongside the stock ctrl+p";
static const char s_1208[] = "Select High/Middle/Low";
static const char s_1209[] = "H/M/L";
static const char s_1210[] = "In normal mode";
static const char s_1211[] = "select high/middle/low top middle bottom jump h/m/l terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav in normal mode";
static const char s_1212[] = "Select first item";
static const char s_1213[] = "In normal mode. G selects the last item";
static const char s_1214[] = "select first item top bottom first last g g terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav in normal mode. g selects the last item";
static const char s_1215[] = "Scroll preview up";
static const char s_1216[] = "Scroll up in preview window";
static const char s_1217[] = "scroll preview up preview ctrl u terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll up in preview window";
static const char s_1218[] = "Scroll preview down";
static const char s_1219[] = "Scroll down in preview window";
static const char s_1220[] = "scroll preview down preview ctrl d terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll down in preview window";
static const char s_1221[] = "Scroll preview left";
static const char s_1222[] = "Scroll left in preview window";
static const char s_1223[] = "scroll preview left preview ctrl f terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll left in preview window";
static const char s_1224[] = "Scroll results left";
static const char s_1225[] = "⌥f";
static const char s_1226[] = "Scroll left in results window";
static const char s_1227[] = "scroll results left results alt f terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll left in results window";
static const char s_1228[] = "Scroll results right";
static const char s_1229[] = "⌥k";
static const char s_1230[] = "Scroll right in results window";
static const char s_1231[] = "scroll results right results alt k terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll right in results window";
static const char s_1232[] = "Confirm selection";
static const char s_1233[] = "confirm selection open select accept enter terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions <cr>";
static const char s_1234[] = "Open in split";
static const char s_1235[] = "⌃x";
static const char s_1236[] = "Go to file selection as a horizontal split";
static const char s_1237[] = "open in split hsplit window ctrl x terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions go to file selection as a horizontal split";
static const char s_1238[] = "Open in vsplit";
static const char s_1239[] = "⌃v";
static const char s_1240[] = "Go to file selection as a vertical split";
static const char s_1241[] = "open in vsplit vsplit window ctrl v terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions go to file selection as a vertical split";
static const char s_1242[] = "Open in new tab";
static const char s_1243[] = "Go to a file in a new tab";
static const char s_1244[] = "open in new tab tab ctrl t terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions go to a file in a new tab";
static const char s_1245[] = "Close telescope (insert mode)";
static const char s_1246[] = "close telescope (insert mode) quit exit cancel ctrl c terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions";
static const char s_1247[] = "Close telescope (normal mode)";
static const char s_1248[] = "close telescope (normal mode) quit exit cancel esc terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions";
static const char s_1249[] = "Show picker mappings (insert mode)";
static const char s_1250[] = "⌃/";
static const char s_1251[] = "Show mappings for picker actions";
static const char s_1252[] = "show picker mappings (insert mode) help keys which ctrl / terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions show mappings for picker actions";
static const char s_1253[] = "Show picker mappings (normal mode)";
static const char s_1254[] = "show picker mappings (normal mode) help keys which ? terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions show mappings for picker actions";
static const char s_1255[] = "Toggle selection, move next";
static const char s_1256[] = "Toggle selection and move to next selection";
static const char s_1257[] = "toggle selection, move next mark multi tab terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist toggle selection and move to next selection";
static const char s_1258[] = "Toggle selection, move prev";
static const char s_1259[] = "⇧⇥";
static const char s_1260[] = "Toggle selection and move to previous selection";
static const char s_1261[] = "toggle selection, move prev mark multi shift tab terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist toggle selection and move to previous selection";
static const char s_1262[] = "Send selected to quickfix and open";
static const char s_1263[] = "⌃q";
static const char s_1264[] = "Custom bind in telescope.lua — overrides the stock ctrl+q (send all + open); now behaves like alt+q (send only the marked/selected items) and opens the qflist immediately";
static const char s_1265[] = "send selected to quickfix and open qflist quickfix ctrl q terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist custom bind in telescope.lua — overrides the stock ctrl+q (send all + open); now behaves like alt+q (send only the marked/selected items) and opens the qflist immediately";
static const char s_1266[] = "Send selected to quickfix";
static const char s_1267[] = "⌥q";
static const char s_1268[] = "Send all selected items to qflist";
static const char s_1269[] = "send selected to quickfix qflist quickfix marked alt q terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist send all selected items to qflist";
static const char s_1270[] = "Insert cword into prompt";
static const char s_1271[] = "⌃r⌃w";
static const char s_1272[] = "Insert the word under cursor in original window (insert mode)";
static const char s_1273[] = "insert cword into prompt word cursor ctrl r ctrl w terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert the word under cursor in original window (insert mode)";
static const char s_1274[] = "Insert cWORD into prompt";
static const char s_1275[] = "⌃r⌃a";
static const char s_1276[] = "Insert the WORD under cursor in original window (insert mode)";
static const char s_1277[] = "insert cword into prompt word cursor ctrl r ctrl a terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert the word under cursor in original window (insert mode)";
static const char s_1278[] = "Insert cfile into prompt";
static const char s_1279[] = "⌃r⌃f";
static const char s_1280[] = "Insert the filename under cursor in original window (insert mode)";
static const char s_1281[] = "insert cfile into prompt file path cursor ctrl r ctrl f terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert the filename under cursor in original window (insert mode)";
static const char s_1282[] = "Insert cline into prompt";
static const char s_1283[] = "⌃r⌃l";
static const char s_1284[] = "Insert the current line in original window (insert mode)";
static const char s_1285[] = "insert cline into prompt line cursor ctrl r ctrl l terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert the current line in original window (insert mode)";
static const char s_1286[] = "notes note management terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault";
static const char s_1287[] = "Daily/Weekly";
static const char s_1288[] = "daily/weekly journal periodic terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault";
static const char s_1289[] = "Links";
static const char s_1290[] = "links backlinks terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault";
static const char s_1291[] = "Templates";
static const char s_1292[] = "templates terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault";
static const char s_1293[] = "Create new note";
static const char s_1294[] = ",on";
static const char s_1295[] = ":Obsidian new";
static const char s_1296[] = "create new note new add , o n terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management :obsidian new";
static const char s_1297[] = "Open note in Obsidian app";
static const char s_1298[] = ",oo";
static const char s_1299[] = ":Obsidian open";
static const char s_1300[] = "open note in obsidian app gui switch , o o terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management :obsidian open";
static const char s_1301[] = "Search notes";
static const char s_1302[] = ",os";
static const char s_1303[] = ":Obsidian search";
static const char s_1304[] = "search notes find grep , o s terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management :obsidian search";
static const char s_1305[] = "Smart switch notes";
static const char s_1306[] = ",oq";
static const char s_1307[] = ":ObsidianSmartSwitch (custom command in obsidian.lua) — overrides the stock quick_switch, searches by filename, aliases, tags, and type";
static const char s_1308[] = "smart switch notes switcher jump open aliases tags , o q terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management :obsidiansmartswitch (custom command in obsidian.lua) — overrides the stock quick_switch, searches by filename, aliases, tags, and type";
static const char s_1309[] = "Clean TOC picker";
static const char s_1310[] = ",oc";
static const char s_1311[] = ":ObsidianTOCClean. Opens clean table-of-contents picker";
static const char s_1312[] = "clean toc picker toc headings outline , o c terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management :obsidiantocclean. opens clean table-of-contents picker";
static const char s_1313[] = "Open today's daily note";
static const char s_1314[] = ",ot";
static const char s_1315[] = ":Obsidian today";
static const char s_1316[] = "open today's daily note daily journal , o t terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic :obsidian today";
static const char s_1317[] = "Open yesterday's daily note";
static const char s_1318[] = ",oy";
static const char s_1319[] = ":Obsidian yesterday";
static const char s_1320[] = "open yesterday's daily note daily journal , o y terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic :obsidian yesterday";
static const char s_1321[] = "Open tomorrow's daily note";
static const char s_1322[] = ",om";
static const char s_1323[] = ":Obsidian tomorrow";
static const char s_1324[] = "open tomorrow's daily note daily journal , o m terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic :obsidian tomorrow";
static const char s_1325[] = "Open weekly note";
static const char s_1326[] = ",wn";
static const char s_1327[] = ":ObsidianWeekly";
static const char s_1328[] = "open weekly note week journal , w n terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic :obsidianweekly";
static const char s_1329[] = "Create link to note";
static const char s_1330[] = ",ol";
static const char s_1331[] = ":Obsidian link. Links selection to an existing note";
static const char s_1332[] = "create link to note wikilink , o l terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks :obsidian link. links selection to an existing note";
static const char s_1333[] = "Create link to new note";
static const char s_1334[] = ",oL";
static const char s_1335[] = ":Obsidian link_new";
static const char s_1336[] = "create link to new note wikilink new , o l terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks :obsidian link_new";
static const char s_1337[] = "Show backlinks";
static const char s_1338[] = ",ob";
static const char s_1339[] = ":Obsidian backlinks";
static const char s_1340[] = "show backlinks references incoming , o b terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks :obsidian backlinks";
static const char s_1341[] = "Follow link under cursor";
static const char s_1342[] = ",of";
static const char s_1343[] = ":Obsidian follow_link";
static const char s_1344[] = "follow link under cursor goto open jump , o f terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks :obsidian follow_link";
static const char s_1345[] = "Insert template";
static const char s_1346[] = ",oT";
static const char s_1347[] = ":Obsidian template";
static const char s_1348[] = "insert template snippet , o t terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault templates :obsidian template";
static const char s_1349[] = "General";
static const char s_1350[] = "general terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task";
static const char s_1351[] = "Task Report";
static const char s_1352[] = "task report terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task";
static const char s_1353[] = "Filter/Command Prompt";
static const char s_1354[] = "filter/command prompt terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task";
static const char s_1355[] = "Context Switcher";
static const char s_1356[] = "context switcher terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task";
static const char s_1357[] = "Report Switcher";
static const char s_1358[] = "report switcher terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task";
static const char s_1359[] = "Calendar";
static const char s_1360[] = "calendar terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task";
static const char s_1361[] = "Exit current action";
static const char s_1362[] = "exit current action cancel close esc terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task general";
static const char s_1363[] = "Next view";
static const char s_1364[] = "next view switch tab ] terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task general";
static const char s_1365[] = "Previous view";
static const char s_1366[] = "previous view switch tab [ terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task general";
static const char s_1367[] = "Filter task report";
static const char s_1368[] = "filter task report search find / terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1369[] = "Add new task";
static const char s_1370[] = "add new task create new a terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1371[] = "Mark task as done";
static const char s_1372[] = "mark task as done complete finish d terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1373[] = "Open selected task in editor";
static const char s_1374[] = "open selected task in editor edit e terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1375[] = "Duplicate tasks";
static const char s_1376[] = "duplicate tasks copy clone y terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1377[] = "Move down in task report";
static const char s_1378[] = "move down in task report down navigate j terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1379[] = "Move up in task report";
static const char s_1380[] = "move up in task report up navigate k terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1381[] = "Move page down in task report";
static const char s_1382[] = "move page down in task report pagedown scroll j terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1383[] = "Move page up in task report";
static const char s_1384[] = "move page up in task report pageup scroll k terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1385[] = "go to top first top g terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1386[] = "go to bottom last bottom g terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1387[] = "Log new task";
static const char s_1388[] = "Record a task that's already complete";
static const char s_1389[] = "log new task create record l terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report record a task that's already complete";
static const char s_1390[] = "Modify selected task";
static const char s_1391[] = "modify selected task edit change m terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1392[] = "quit exit q terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1393[] = "Toggle start and stop";
static const char s_1394[] = "toggle start and stop timer track s terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1395[] = "Toggle quick-tag";
static const char s_1396[] = "Default quick-tag is \"next\"";
static const char s_1397[] = "toggle quick-tag tag label t terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report default quick-tag is \"next\"";
static const char s_1398[] = "undo revert u terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1399[] = "Toggle mark on selected";
static const char s_1400[] = "toggle mark on selected select multi v terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1401[] = "Toggle marks on all tasks";
static const char s_1402[] = "Applies to all tasks in the current filter";
static const char s_1403[] = "toggle marks on all tasks select multi all v terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report applies to all tasks in the current filter";
static const char s_1404[] = "delete remove trash x terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1405[] = "Toggle task info view";
static const char s_1406[] = "toggle task info view info detail z terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1407[] = "Annotate current task";
static const char s_1408[] = "A";
static const char s_1409[] = "annotate current task note comment a terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1410[] = "Scroll task details view down one line";
static const char s_1411[] = "scroll task details view down one line scroll detail ctrl e terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1412[] = "Scroll task details view up one line";
static const char s_1413[] = "⌃y";
static const char s_1414[] = "scroll task details view up one line scroll detail ctrl y terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1415[] = "Custom shell command";
static const char s_1416[] = "!";
static const char s_1417[] = "custom shell command shell exec ! terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1418[] = "Run user-defined shortcut";
static const char s_1419[] = "1-9";
static const char s_1420[] = "Press a digit 1-9 to run the corresponding configured shortcut";
static const char s_1421[] = "run user-defined shortcut shortcut macro 1-9 terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report press a digit 1-9 to run the corresponding configured shortcut";
static const char s_1422[] = "Jump to task id";
static const char s_1423[] = ": :";
static const char s_1424[] = "Type :: then the task id";
static const char s_1425[] = "jump to task id goto find : : terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report type :: then the task id";
static const char s_1426[] = "Open context switcher menu";
static const char s_1427[] = "open context switcher menu context switch c terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1428[] = "Open report switcher menu";
static const char s_1429[] = "R";
static const char s_1430[] = "open report switcher menu report switch r terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1431[] = "Help menu";
static const char s_1432[] = "help menu help ? terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task task report";
static const char s_1433[] = "Move forward one character";
static const char s_1434[] = "→";
static const char s_1435[] = "Also: Ctrl+f";
static const char s_1436[] = "move forward one character cursor forward right terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: ctrl+f";
static const char s_1437[] = "Move backward one character";
static const char s_1438[] = "←";
static const char s_1439[] = "Also: Ctrl+b";
static const char s_1440[] = "move backward one character cursor backward left terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: ctrl+b";
static const char s_1441[] = "Delete one character back";
static const char s_1442[] = "⌫";
static const char s_1443[] = "Also: Ctrl+h";
static const char s_1444[] = "delete one character back delete erase backspace terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: ctrl+h";
static const char s_1445[] = "Delete one character forward";
static const char s_1446[] = "⌦";
static const char s_1447[] = "Also: Ctrl+d";
static const char s_1448[] = "delete one character forward delete erase delete terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: ctrl+d";
static const char s_1449[] = "Go to beginning of line";
static const char s_1450[] = "go to beginning of line cursor start ctrl a terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: home";
static const char s_1451[] = "Go to end of line";
static const char s_1452[] = "go to end of line cursor end ctrl e terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: end";
static const char s_1453[] = "Delete to end of line";
static const char s_1454[] = "delete to end of line delete kill ctrl k terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1455[] = "Delete to beginning of line";
static const char s_1456[] = "delete to beginning of line delete kill ctrl u terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1457[] = "Delete previous word";
static const char s_1458[] = "⌃w";
static const char s_1459[] = "delete previous word delete word ctrl w terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1460[] = "Delete next word";
static const char s_1461[] = "⌥d";
static const char s_1462[] = "delete next word delete word alt d terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1463[] = "Move to previous word";
static const char s_1464[] = "⌥b";
static const char s_1465[] = "move to previous word cursor word alt b terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1466[] = "Move to next word";
static const char s_1467[] = "move to next word cursor word alt f terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1468[] = "Transpose words";
static const char s_1469[] = "⌥t";
static const char s_1470[] = "transpose words swap reorder alt t terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1471[] = "Go backward in history";
static const char s_1472[] = "↑";
static const char s_1473[] = "go backward in history history previous up terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1474[] = "Go forward in history";
static const char s_1475[] = "↓";
static const char s_1476[] = "go forward in history history next down terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt";
static const char s_1477[] = "Open/cycle tab completion";
static const char s_1478[] = "Also: Ctrl+n";
static const char s_1479[] = "open/cycle tab completion complete autocomplete tab terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: ctrl+n";
static const char s_1480[] = "Cycle to previous completion";
static const char s_1481[] = "Also: Ctrl+p (BACKTAB)";
static const char s_1482[] = "cycle to previous completion complete previous shift tab terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task filter/command prompt also: ctrl+p (backtab)";
static const char s_1483[] = "Move forward a context";
static const char s_1484[] = "move forward a context down next j terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task context switcher";
static const char s_1485[] = "Move back a context";
static const char s_1486[] = "move back a context up previous k terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task context switcher";
static const char s_1487[] = "Select highlighted context";
static const char s_1488[] = "select highlighted context choose confirm enter terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task context switcher";
static const char s_1489[] = "Move forward a report";
static const char s_1490[] = "move forward a report down next j terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task report switcher";
static const char s_1491[] = "Move back a report";
static const char s_1492[] = "move back a report up previous k terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task report switcher";
static const char s_1493[] = "Select highlighted report";
static const char s_1494[] = "select highlighted report choose confirm enter terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task report switcher";
static const char s_1495[] = "Move forward a year in calendar";
static const char s_1496[] = "move forward a year in calendar next year j terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task calendar";
static const char s_1497[] = "Move back a year in calendar";
static const char s_1498[] = "move back a year in calendar previous year k terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task calendar";
static const char s_1499[] = "Move forward a decade in calendar";
static const char s_1500[] = "move forward a decade in calendar next decade j terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task calendar";
static const char s_1501[] = "Move back a decade in calendar";
static const char s_1502[] = "move back a decade in calendar previous decade k terminal term cli shell tui taskwarrior-tui taskwarrior task warrior tw task calendar";
static const char s_1503[] = "AeroSpace";
static const char s_1504[] = "aerospace aerospace tiling window manager wm window mgmt wm windows tiling system";
static const char s_1505[] = "Rectangle";
static const char s_1506[] = "rectangle window snapping resize windows wm window mgmt wm windows tiling system";
static const char s_1507[] = "Focus";
static const char s_1508[] = "focus navigation window mgmt wm windows tiling system aerospace aerospace tiling window manager wm";
static const char s_1509[] = "Move Window";
static const char s_1510[] = "move window window mgmt wm windows tiling system aerospace aerospace tiling window manager wm";
static const char s_1511[] = "Workspaces";
static const char s_1512[] = "workspaces window mgmt wm windows tiling system aerospace aerospace tiling window manager wm";
static const char s_1513[] = "Layout/Resize";
static const char s_1514[] = "layout/resize window mgmt wm windows tiling system aerospace aerospace tiling window manager wm";
static const char s_1515[] = "Service Mode";
static const char s_1516[] = "service mode window mgmt wm windows tiling system aerospace aerospace tiling window manager wm";
static const char s_1517[] = "Focus left";
static const char s_1518[] = "⌥h";
static const char s_1519[] = "focus left window move focus alt h window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation";
static const char s_1520[] = "Focus down";
static const char s_1521[] = "⌥j";
static const char s_1522[] = "focus down window move focus alt j window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation";
static const char s_1523[] = "Focus up";
static const char s_1524[] = "focus up window move focus alt k window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation";
static const char s_1525[] = "Focus right";
static const char s_1526[] = "⌥l";
static const char s_1527[] = "focus right window move focus alt l window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation";
static const char s_1528[] = "Last workspace";
static const char s_1529[] = "⌥⇥";
static const char s_1530[] = "Toggle back to the previously focused workspace";
static const char s_1531[] = "last workspace back previous toggle alt tab window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation toggle back to the previously focused workspace";
static const char s_1532[] = "Move window left";
static const char s_1533[] = "⌥⇧H";
static const char s_1534[] = "move window left alt shift h window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window";
static const char s_1535[] = "Move window down";
static const char s_1536[] = "⌥⇧J";
static const char s_1537[] = "move window down alt shift j window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window";
static const char s_1538[] = "Move window up";
static const char s_1539[] = "⌥⇧K";
static const char s_1540[] = "move window up alt shift k window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window";
static const char s_1541[] = "Move window right";
static const char s_1542[] = "⌥⇧L";
static const char s_1543[] = "move window right alt shift l window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window";
static const char s_1544[] = "Move window to WS 1-6";
static const char s_1545[] = "⌥⇧1-6";
static const char s_1546[] = "move window to ws 1-6 workspace send alt shift 1-6 window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window";
static const char s_1547[] = "Move window to WS B-Z";
static const char s_1548[] = "⌥⇧[letter]";
static const char s_1549[] = "move window to ws b-z workspace send alt shift [letter] window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window";
static const char s_1550[] = "Move WS to next monitor";
static const char s_1551[] = "⌥⇧⇥";
static const char s_1552[] = "Move the current workspace to the next monitor";
static const char s_1553[] = "move ws to next monitor display screen alt shift tab window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move the current workspace to the next monitor";
static const char s_1554[] = "WS 1";
static const char s_1555[] = "⌥1";
static const char s_1556[] = "ws 1 workspace monitor alt 1 window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces";
static const char s_1557[] = "WS 2";
static const char s_1558[] = "⌥2";
static const char s_1559[] = "ws 2 workspace monitor alt 2 window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces";
static const char s_1560[] = "WS 3";
static const char s_1561[] = "⌥3";
static const char s_1562[] = "ws 3 workspace laptop alt 3 window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces";
static const char s_1563[] = "WS 4";
static const char s_1564[] = "⌥4";
static const char s_1565[] = "ws 4 workspace monitor alt 4 window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces";
static const char s_1566[] = "WS 5";
static const char s_1567[] = "⌥5";
static const char s_1568[] = "ws 5 workspace monitor alt 5 window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces";
static const char s_1569[] = "WS 6";
static const char s_1570[] = "⌥6";
static const char s_1571[] = "ws 6 workspace laptop alt 6 window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces";
static const char s_1572[] = "WS B-Z";
static const char s_1573[] = "⌥[letter]";
static const char s_1574[] = "Switch to a lettered workspace";
static const char s_1575[] = "ws b-z workspace alt [letter] window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces switch to a lettered workspace";
static const char s_1576[] = "Toggle tiles H/V";
static const char s_1577[] = "⌥/";
static const char s_1578[] = "Toggle tiles layout horizontal/vertical";
static const char s_1579[] = "toggle tiles h/v orientation split alt / window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize toggle tiles layout horizontal/vertical";
static const char s_1580[] = "Toggle accordion H/V";
static const char s_1581[] = "⌥,";
static const char s_1582[] = "Toggle accordion layout horizontal/vertical";
static const char s_1583[] = "toggle accordion h/v orientation stack alt , window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize toggle accordion layout horizontal/vertical";
static const char s_1584[] = "Almost maximize (float)";
static const char s_1585[] = "⌥⇧F";
static const char s_1586[] = "almost maximize (float) fullscreen floating alt shift f window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize";
static const char s_1587[] = "Shrink (-50)";
static const char s_1588[] = "⌥-";
static const char s_1589[] = "shrink (-50) resize smaller alt - window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize";
static const char s_1590[] = "Grow (+50)";
static const char s_1591[] = "⌥=";
static const char s_1592[] = "grow (+50) resize bigger alt = window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize";
static const char s_1593[] = "Enter service mode";
static const char s_1594[] = "⌥⇧;";
static const char s_1595[] = "enter service mode mode alt shift ; window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode";
static const char s_1596[] = "Reload config and exit";
static const char s_1597[] = "In service mode";
static const char s_1598[] = "reload config and exit reload config esc window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode in service mode";
static const char s_1599[] = "Flatten workspace tree";
static const char s_1600[] = "flatten workspace tree reset layout r window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode in service mode";
static const char s_1601[] = "Toggle floating/tiling";
static const char s_1602[] = "toggle floating/tiling float f window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode in service mode";
static const char s_1603[] = "Close all but current";
static const char s_1604[] = "close all but current close others windows backspace window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode in service mode";
static const char s_1605[] = "Join with direction";
static const char s_1606[] = "⌥⇧h/j/k/l";
static const char s_1607[] = "join with direction merge container alt shift h/j/k/l window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode in service mode";
static const char s_1608[] = "Halves";
static const char s_1609[] = "halves window mgmt wm windows tiling system rectangle window snapping resize windows wm";
static const char s_1610[] = "Corners";
static const char s_1611[] = "corners quarters window mgmt wm windows tiling system rectangle window snapping resize windows wm";
static const char s_1612[] = "Size";
static const char s_1613[] = "size maximize window mgmt wm windows tiling system rectangle window snapping resize windows wm";
static const char s_1614[] = "Displays/Move";
static const char s_1615[] = "displays/move window mgmt wm windows tiling system rectangle window snapping resize windows wm";
static const char s_1616[] = "Thirds/Sixths";
static const char s_1617[] = "thirds/sixths window mgmt wm windows tiling system rectangle window snapping resize windows wm";
static const char s_1618[] = "Left half";
static const char s_1619[] = "⌃⌥,";
static const char s_1620[] = "left half snap left ctrl alt , window mgmt wm windows tiling system rectangle window snapping resize windows wm halves";
static const char s_1621[] = "Right half";
static const char s_1622[] = "⌃⌥.";
static const char s_1623[] = "right half snap right ctrl alt . window mgmt wm windows tiling system rectangle window snapping resize windows wm halves";
static const char s_1624[] = "Center half";
static const char s_1625[] = "⌃⌥␣";
static const char s_1626[] = "center half snap middle ctrl alt space window mgmt wm windows tiling system rectangle window snapping resize windows wm halves";
static const char s_1627[] = "Top half";
static const char s_1628[] = "⌃⌥↑";
static const char s_1629[] = "Note: screenshot shows the same shortcut assigned to Move Up";
static const char s_1630[] = "top half snap ctrl alt up window mgmt wm windows tiling system rectangle window snapping resize windows wm halves note: screenshot shows the same shortcut assigned to move up";
static const char s_1631[] = "Bottom half";
static const char s_1632[] = "⌃⌥↓";
static const char s_1633[] = "Note: screenshot shows the same shortcut assigned to Move Down";
static const char s_1634[] = "bottom half snap ctrl alt down window mgmt wm windows tiling system rectangle window snapping resize windows wm halves note: screenshot shows the same shortcut assigned to move down";
static const char s_1635[] = "Top left";
static const char s_1636[] = "⌃⌥t";
static const char s_1637[] = "top left corner quarter ctrl alt t window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters";
static const char s_1638[] = "Top right";
static const char s_1639[] = "⌃⌥p";
static const char s_1640[] = "top right corner quarter ctrl alt p window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters";
static const char s_1641[] = "Bottom left";
static const char s_1642[] = "⌃⌥b";
static const char s_1643[] = "bottom left corner quarter ctrl alt b window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters";
static const char s_1644[] = "Bottom right";
static const char s_1645[] = "⌃⌥/";
static const char s_1646[] = "bottom right corner quarter ctrl alt / window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters";
static const char s_1647[] = "Maximize";
static const char s_1648[] = "⌃⌥⏎";
static const char s_1649[] = "maximize fullscreen fill ctrl alt enter window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize";
static const char s_1650[] = "Almost maximize";
static const char s_1651[] = "⌃⌥⇧⏎";
static const char s_1652[] = "almost maximize large margin ctrl alt shift enter window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize";
static const char s_1653[] = "Maximize height";
static const char s_1654[] = "⌃⌥⇧↑";
static const char s_1655[] = "maximize height tall vertical ctrl alt shift up window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize";
static const char s_1656[] = "Make smaller";
static const char s_1657[] = "⌃⌥-";
static const char s_1658[] = "make smaller shrink resize ctrl alt - window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize";
static const char s_1659[] = "Make larger";
static const char s_1660[] = "⌃⌥=";
static const char s_1661[] = "make larger grow resize ctrl alt = window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize";
static const char s_1662[] = "Center";
static const char s_1663[] = "⌃⌥c";
static const char s_1664[] = "center middle ctrl alt c window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize";
static const char s_1665[] = "Restore";
static const char s_1666[] = "⌃⌥⌫";
static const char s_1667[] = "Restore the window to its size before the last Rectangle action";
static const char s_1668[] = "restore undo revert original ctrl alt backspace window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize restore the window to its size before the last rectangle action";
static const char s_1669[] = "Next display";
static const char s_1670[] = "⌃⌥]";
static const char s_1671[] = "next display monitor screen ctrl alt ] window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move";
static const char s_1672[] = "Previous display";
static const char s_1673[] = "⌃⌥[";
static const char s_1674[] = "previous display monitor screen ctrl alt [ window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move";
static const char s_1675[] = "Move left";
static const char s_1676[] = "⌃⌥←";
static const char s_1677[] = "move left nudge ctrl alt left window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move";
static const char s_1678[] = "Move right";
static const char s_1679[] = "⌃⌥→";
static const char s_1680[] = "move right nudge ctrl alt right window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move";
static const char s_1681[] = "Move up";
static const char s_1682[] = "Note: screenshot shows the same shortcut assigned to Top Half";
static const char s_1683[] = "move up nudge ctrl alt up window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move note: screenshot shows the same shortcut assigned to top half";
static const char s_1684[] = "Move down";
static const char s_1685[] = "Note: screenshot shows the same shortcut assigned to Bottom Half";
static const char s_1686[] = "move down nudge ctrl alt down window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move note: screenshot shows the same shortcut assigned to bottom half";
static const char s_1687[] = "First third";
static const char s_1688[] = "⌃⌥8";
static const char s_1689[] = "first third left third ctrl alt 8 window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1690[] = "Center third";
static const char s_1691[] = "⌃⌥9";
static const char s_1692[] = "center third middle third ctrl alt 9 window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1693[] = "Last third";
static const char s_1694[] = "⌃⌥0";
static const char s_1695[] = "last third right third ctrl alt 0 window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1696[] = "First two thirds";
static const char s_1697[] = "⌃⌥j";
static const char s_1698[] = "first two thirds left ctrl alt j window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1699[] = "Center two thirds";
static const char s_1700[] = "⌃⌥k";
static const char s_1701[] = "center two thirds middle ctrl alt k window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1702[] = "Last two thirds";
static const char s_1703[] = "⌃⌥l";
static const char s_1704[] = "last two thirds right ctrl alt l window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1705[] = "Top right sixth";
static const char s_1706[] = "⌃⌥z";
static const char s_1707[] = "top right sixth sixth ctrl alt z window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1708[] = "Bottom right sixth";
static const char s_1709[] = "⌃⌥⇟";
static const char s_1710[] = "VERIFY: key glyph in screenshot is ambiguous (looked like a vertical arrow); pgdn is a guess";
static const char s_1711[] = "bottom right sixth sixth ctrl alt pgdn window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths verify: key glyph in screenshot is ambiguous (looked like a vertical arrow); pgdn is a guess";
static const char s_1712[] = "Firefox";
static const char s_1713[] = "firefox browser extensions add-ons browsers web browser";
static const char s_1714[] = "Amazon Qk";
static const char s_1715[] = "amazon qk quick browsers web browser firefox browser extensions add-ons";
static const char s_1716[] = "Dark Reader";
static const char s_1717[] = "dark reader dark mode browsers web browser firefox browser extensions add-ons";
static const char s_1718[] = "Dup Tab";
static const char s_1719[] = "dup tab duplicate browsers web browser firefox browser extensions add-ons";
static const char s_1720[] = "Isengard";
static const char s_1721[] = "isengard isengard aws browsers web browser firefox browser extensions add-ons";
static const char s_1722[] = "tabdetach";
static const char s_1723[] = "tabdetach tabs windows browsers web browser firefox browser extensions add-ons";
static const char s_1724[] = "Open the side panel";
static const char s_1725[] = "open the side panel sidebar assistant ctrl q browsers web browser firefox browser extensions add-ons amazon qk quick";
static const char s_1726[] = "Toggle current site";
static const char s_1727[] = "⌃⇧T";
static const char s_1728[] = "Toggle Dark Reader for the current site. Toggle extension and Theme generation mode are unassigned";
static const char s_1729[] = "toggle current site dark theme site ctrl shift t browsers web browser firefox browser extensions add-ons dark reader dark mode toggle dark reader for the current site. toggle extension and theme generation mode are unassigned";
static const char s_1730[] = "Duplicate the current tab";
static const char s_1731[] = "⌃⇧D";
static const char s_1732[] = "Duplicate to new window, Pop tab out, and New tab to the right are unassigned";
static const char s_1733[] = "duplicate the current tab clone copy tab ctrl shift d browsers web browser firefox browser extensions add-ons dup tab duplicate duplicate to new window, pop tab out, and new tab to the right are unassigned";
static const char s_1734[] = "Activate toolbar button";
static const char s_1735[] = "⌃⇧I";
static const char s_1736[] = "Opens the Isengard extension popup";
static const char s_1737[] = "activate toolbar button aws accounts console ctrl shift i browsers web browser firefox browser extensions add-ons isengard isengard aws opens the isengard extension popup";
static const char s_1738[] = "Detach active tab to new window";
static const char s_1739[] = "⌃⌘,";
static const char s_1740[] = "detach active tab to new window move pop out split ctrl cmd , browsers web browser firefox browser extensions add-ons tabdetach tabs windows";
static const char s_1741[] = "Attach tab to detached window";
static const char s_1742[] = "⌃⌘a";
static const char s_1743[] = "attach tab to detached window move merge ctrl cmd a browsers web browser firefox browser extensions add-ons tabdetach tabs windows";
static const char s_1744[] = "Merge all tabs into one window";
static const char s_1745[] = "⌃⌘m";
static const char s_1746[] = "Merge all open tabs in one window";
static const char s_1747[] = "merge all tabs into one window combine gather ctrl cmd m browsers web browser firefox browser extensions add-ons tabdetach tabs windows merge all open tabs in one window";
static const char s_1748[] = "Switch to the first tab";
static const char s_1749[] = "⌘1";
static const char s_1750[] = "switch to the first tab tab 1 cmd 1 browsers web browser firefox browser extensions add-ons tabdetach tabs windows";
static const char s_1751[] = "Switch to the second tab";
static const char s_1752[] = "⌘2";
static const char s_1753[] = "switch to the second tab tab 2 cmd 2 browsers web browser firefox browser extensions add-ons tabdetach tabs windows";
static const char s_1754[] = "Obsidian";
static const char s_1755[] = "obsidian markdown notes notes obsidian markdown writing";
static const char s_1756[] = "Callouts";
static const char s_1757[] = "Syntax: > [!type] Title, then > body lines. Append - to fold closed, + to fold open";
static const char s_1758[] = "callouts admonitions boxes notes obsidian markdown writing obsidian markdown notes syntax: > [!type] title, then > body lines. append - to fold closed, + to fold open";
static const char s_1759[] = "Callout syntax";
static const char s_1760[] = "> [!type]";
static const char s_1761[] = "Blockquote with [!type] on the first line. > [!type]- starts folded, > [!type]+ starts expanded";
static const char s_1762[] = "callout syntax syntax how to fold collapse > [!type] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes blockquote with [!type] on the first line. > [!type]- starts folded, > [!type]+ starts expanded";
static const char s_1763[] = "Abstract";
static const char s_1764[] = "[!abstract]";
static const char s_1765[] = "Also: summary, tldr";
static const char s_1766[] = "abstract summary tldr clipboard [!abstract] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: summary, tldr";
static const char s_1767[] = "Info";
static const char s_1768[] = "[!info]";
static const char s_1769[] = "info information blue [!info] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes";
static const char s_1770[] = "Todo";
static const char s_1771[] = "[!todo]";
static const char s_1772[] = "todo task checkbox [!todo] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes";
static const char s_1773[] = "Tip";
static const char s_1774[] = "[!tip]";
static const char s_1775[] = "Also: hint, important";
static const char s_1776[] = "tip hint important flame [!tip] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: hint, important";
static const char s_1777[] = "Success";
static const char s_1778[] = "[!success]";
static const char s_1779[] = "Also: check, done";
static const char s_1780[] = "success check done green [!success] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: check, done";
static const char s_1781[] = "Question";
static const char s_1782[] = "[!question]";
static const char s_1783[] = "Also: help, faq";
static const char s_1784[] = "question help faq orange [!question] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: help, faq";
static const char s_1785[] = "Warning";
static const char s_1786[] = "[!warning]";
static const char s_1787[] = "Also: caution, attention";
static const char s_1788[] = "warning caution attention orange [!warning] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: caution, attention";
static const char s_1789[] = "Failure";
static const char s_1790[] = "[!failure]";
static const char s_1791[] = "Also: fail, missing";
static const char s_1792[] = "failure fail missing red [!failure] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: fail, missing";
static const char s_1793[] = "Danger";
static const char s_1794[] = "[!danger]";
static const char s_1795[] = "Also: error";
static const char s_1796[] = "danger error red lightning [!danger] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: error";
static const char s_1797[] = "Bug";
static const char s_1798[] = "[!bug]";
static const char s_1799[] = "bug defect red [!bug] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes";
static const char s_1800[] = "Example";
static const char s_1801[] = "[!example]";
static const char s_1802[] = "example sample purple list [!example] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes";
static const char s_1803[] = "Quote";
static const char s_1804[] = "[!quote]";
static const char s_1805[] = "Also: cite";
static const char s_1806[] = "quote cite citation grey [!quote] notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes also: cite";
static const char s_1807[] = "Regex";
static const char s_1808[] = "regex regular expressions regexp pattern reference syntax ref";
static const char s_1809[] = "Quantifiers";
static const char s_1810[] = "quantifiers reference syntax ref regex regular expressions regexp pattern";
static const char s_1811[] = "Tokens";
static const char s_1812[] = "tokens general tokens classes reference syntax ref regex regular expressions regexp pattern";
static const char s_1813[] = "Char Sets";
static const char s_1814[] = "char sets pattern collections brackets reference syntax ref regex regular expressions regexp pattern";
static const char s_1815[] = "Flags";
static const char s_1816[] = "flags modifiers reference syntax ref regex regular expressions regexp pattern";
static const char s_1817[] = "Groups";
static const char s_1818[] = "groups capture backreference reference syntax ref regex regular expressions regexp pattern";
static const char s_1819[] = "Lookaround";
static const char s_1820[] = "lookaround lookahead lookbehind reference syntax ref regex regular expressions regexp pattern";
static const char s_1821[] = "Alternation: a or b";
static const char s_1822[] = "a|b";
static const char s_1823[] = "Match either a or b";
static const char s_1824[] = "alternation: a or b or either pipe a|b reference syntax ref regex regular expressions regexp pattern quantifiers match either a or b";
static const char s_1825[] = "Zero or one";
static const char s_1826[] = "Optional. (Source sheet mislabels this as 'a or b')";
static const char s_1827[] = "zero or one optional maybe ? reference syntax ref regex regular expressions regexp pattern quantifiers optional. (source sheet mislabels this as 'a or b')";
static const char s_1828[] = "One or more";
static const char s_1829[] = "+";
static const char s_1830[] = "one or more repeat plus + reference syntax ref regex regular expressions regexp pattern quantifiers";
static const char s_1831[] = "Zero or more";
static const char s_1832[] = "zero or more repeat star any * reference syntax ref regex regular expressions regexp pattern quantifiers";
static const char s_1833[] = "Zero or more, lazy";
static const char s_1834[] = "*?";
static const char s_1835[] = "Zero or more, but stop after first match";
static const char s_1836[] = "zero or more, lazy non-greedy lazy minimal *? reference syntax ref regex regular expressions regexp pattern quantifiers zero or more, but stop after first match";
static const char s_1837[] = "Exactly N times";
static const char s_1838[] = "{N}";
static const char s_1839[] = "Where N is a number";
static const char s_1840[] = "exactly n times count repeat {n} reference syntax ref regex regular expressions regexp pattern quantifiers where n is a number";
static const char s_1841[] = "From N to M times";
static const char s_1842[] = "{N,M}";
static const char s_1843[] = "Where N and M are numbers";
static const char s_1844[] = "from n to m times range count repeat {n,m} reference syntax ref regex regular expressions regexp pattern quantifiers where n and m are numbers";
static const char s_1845[] = "Any character";
static const char s_1846[] = "any character dot wildcard . reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1847[] = "Newline character";
static const char s_1848[] = "\\n";
static const char s_1849[] = "newline character line break \\n reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1850[] = "Tab character";
static const char s_1851[] = "\\t";
static const char s_1852[] = "tab character \\t reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1853[] = "Any whitespace";
static const char s_1854[] = "\\s";
static const char s_1855[] = "Including \\t, \\n, etc";
static const char s_1856[] = "any whitespace space blank \\s reference syntax ref regex regular expressions regexp pattern tokens general tokens classes including \\t, \\n, etc";
static const char s_1857[] = "Any non-whitespace";
static const char s_1858[] = "\\S";
static const char s_1859[] = "any non-whitespace \\s reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1860[] = "Any word character";
static const char s_1861[] = "\\w";
static const char s_1862[] = "Upper/lowercase letters, 0-9, underscore";
static const char s_1863[] = "any word character alphanumeric letter \\w reference syntax ref regex regular expressions regexp pattern tokens general tokens classes upper/lowercase letters, 0-9, underscore";
static const char s_1864[] = "Any non-word character";
static const char s_1865[] = "\\W";
static const char s_1866[] = "any non-word character punctuation symbol \\w reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1867[] = "Word boundary";
static const char s_1868[] = "\\b";
static const char s_1869[] = "Matches between characters";
static const char s_1870[] = "word boundary edge whole word \\b reference syntax ref regex regular expressions regexp pattern tokens general tokens classes matches between characters";
static const char s_1871[] = "Non-word boundary";
static const char s_1872[] = "\\B";
static const char s_1873[] = "non-word boundary \\b reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1874[] = "Start of line";
static const char s_1875[] = "start of line anchor beginning caret ^ reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1876[] = "end of line anchor dollar $ reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1877[] = "Literal backslash";
static const char s_1878[] = "\\\\";
static const char s_1879[] = "The literal character \\";
static const char s_1880[] = "literal backslash escape \\\\ reference syntax ref regex regular expressions regexp pattern tokens general tokens classes the literal character \\";
static const char s_1881[] = "Any uppercase letter";
static const char s_1882[] = "[A-Z]";
static const char s_1883[] = "Any character from A to Z";
static const char s_1884[] = "any uppercase letter range capital [a-z] reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets any character from a to z";
static const char s_1885[] = "Any lowercase letter";
static const char s_1886[] = "[a-z]";
static const char s_1887[] = "Any character from a to z";
static const char s_1888[] = "any lowercase letter range [a-z] reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets any character from a to z";
static const char s_1889[] = "Any digit";
static const char s_1890[] = "[0-9]";
static const char s_1891[] = "Match any number";
static const char s_1892[] = "any digit number numeric [0-9] reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets match any number";
static const char s_1893[] = "Any listed character";
static const char s_1894[] = "[asdf]";
static const char s_1895[] = "Match any character that is a, s, d, or f";
static const char s_1896[] = "any listed character set one of [asdf] reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets match any character that is a, s, d, or f";
static const char s_1897[] = "Any character not listed";
static const char s_1898[] = "[^asdf]";
static const char s_1899[] = "Match any character that is not a, s, d, or f";
static const char s_1900[] = "any character not listed negated exclude not [^asdf] reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets match any character that is not a, s, d, or f";
static const char s_1901[] = "Global";
static const char s_1902[] = "Match more than once";
static const char s_1903[] = "global all g reference syntax ref regex regular expressions regexp pattern flags modifiers match more than once";
static const char s_1904[] = "Multiline";
static const char s_1905[] = "Force $ and ^ to match each newline individually";
static const char s_1906[] = "multiline lines m reference syntax ref regex regular expressions regexp pattern flags modifiers force $ and ^ to match each newline individually";
static const char s_1907[] = "Case-insensitive";
static const char s_1908[] = "i";
static const char s_1909[] = "case-insensitive ignore case i reference syntax ref regex regular expressions regexp pattern flags modifiers";
static const char s_1910[] = "Capture group";
static const char s_1911[] = "( ... )";
static const char s_1912[] = "capture group parentheses ( ... ) reference syntax ref regex regular expressions regexp pattern groups capture backreference";
static const char s_1913[] = "Non-capture group";
static const char s_1914[] = "(?: ... )";
static const char s_1915[] = "non-capture group grouping only (?: ... ) reference syntax ref regex regular expressions regexp pattern groups capture backreference";
static const char s_1916[] = "Named capture group";
static const char s_1917[] = "(?<name> ... )";
static const char s_1918[] = "Group is called name";
static const char s_1919[] = "named capture group named (?<name> ... ) reference syntax ref regex regular expressions regexp pattern groups capture backreference group is called name";
static const char s_1920[] = "Named back reference";
static const char s_1921[] = "\\k<name>";
static const char s_1922[] = "Reference named capture group name in the query";
static const char s_1923[] = "named back reference backref reuse \\k<name> reference syntax ref regex regular expressions regexp pattern groups capture backreference reference named capture group name in the query";
static const char s_1924[] = "Negative lookahead";
static const char s_1925[] = "(?! ... )";
static const char s_1926[] = "negative lookahead not followed by (?! ... ) reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind";
static const char s_1927[] = "Positive lookahead";
static const char s_1928[] = "(?= ... )";
static const char s_1929[] = "positive lookahead followed by (?= ... ) reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind";
static const char s_1930[] = "Negative lookbehind";
static const char s_1931[] = "(?<! ... )";
static const char s_1932[] = "negative lookbehind not preceded by (?<! ... ) reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind";
static const char s_1933[] = "Positive lookbehind";
static const char s_1934[] = "(?<= ... )";
static const char s_1935[] = "positive lookbehind preceded by (?<= ... ) reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind";
static const char s_1936[] = "Lily58 R2G";
static const char s_1937[] = "lily58 r2g keyboard qmk firmware layers keyboard lily58 qmk hardware";
static const char s_1938[] = "Ploopy Adept";
static const char s_1939[] = "6-button trackball: 4 top buttons, 2 bottom. Bottom-right held = DPI layer";
static const char s_1940[] = "ploopy adept ploopy trackball mouse madromys keyboard lily58 qmk hardware 6-button trackball: 4 top buttons, 2 bottom. bottom-right held = dpi layer";
static const char s_1941[] = "Layers";
static const char s_1942[] = "layers keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers";
static const char s_1943[] = "Features";
static const char s_1944[] = "features tricks combos keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers";
static const char s_1945[] = "FN1 layer (right thumb, hold)";
static const char s_1946[] = "FN1";
static const char s_1947[] = "Tap = space. Layer: arrows on w/a/s/d, BRI-/BRI+, SEL left/right on 4/5, media prev/next/play, VOL+/-, RGB toggle/mode/hue/sat/val, select up/down dance, Home/End on ctrl/alt thumbs, backtick";
static const char s_1948[] = "fn1 layer (right thumb, hold) layer space arrows media volume fn1 keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers tap = space. layer: arrows on w/a/s/d, bri-/bri+, sel left/right on 4/5, media prev/next/play, vol+/-, rgb toggle/mode/hue/sat/val, select up/down dance, home/end on ctrl/alt thumbs, backtick";
static const char s_1949[] = "FN2 layer (left thumb, hold)";
static const char s_1950[] = "FN2";
static const char s_1951[] = "Tap = space. Layer: F1-F12, PgUp, R/G/B underglow tuning, SCR screen toggle on right thumb space";
static const char s_1952[] = "fn2 layer (left thumb, hold) layer space function keys f-keys fn2 keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers tap = space. layer: f1-f12, pgup, r/g/b underglow tuning, scr screen toggle on right thumb space";
static const char s_1953[] = "Arrow up";
static const char s_1954[] = "FN1w";
static const char s_1955[] = "FN1 + a/s/d = left/down/right";
static const char s_1956[] = "arrow up arrows navigation fn1 w keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers fn1 + a/s/d = left/down/right";
static const char s_1957[] = "Select word left";
static const char s_1958[] = "FN14";
static const char s_1959[] = "Sends Option+Shift+Left (macOS select-word). FN1+5 selects word right";
static const char s_1960[] = "select word left selection highlight fn1 4 keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers sends option+shift+left (macos select-word). fn1+5 selects word right";
static const char s_1961[] = "Home";
static const char s_1962[] = "FN1⌃";
static const char s_1963[] = "FN1 + alt thumb = End";
static const char s_1964[] = "home line start line end fn1 ctrl keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers fn1 + alt thumb = end";
static const char s_1965[] = "F1";
static const char s_1966[] = "FN21";
static const char s_1967[] = "FN2 + 1..0 = F1-F10, FN2 + q/w = F11/F12";
static const char s_1968[] = "f1 function keys fn2 1 keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers fn2 + 1..0 = f1-f10, fn2 + q/w = f11/f12";
static const char s_1969[] = "PgUp";
static const char s_1970[] = "FN2⇟";
static const char s_1971[] = "Same physical key (next to the left thumb cluster) sends PgDn on the base layer with no FN held; holding FN2 flips it to PgUp instead";
static const char s_1972[] = "pgup page down page up scroll navigation invert fn2 pgdn keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers same physical key (next to the left thumb cluster) sends pgdn on the base layer with no fn held; holding fn2 flips it to pgup instead";
static const char s_1973[] = "Grave Escape";
static const char s_1974[] = "Tap = Esc. Shift = tilde ~. Cmd (held) = macOS App Switcher";
static const char s_1975[] = "grave escape gesc tilde app switcher esc keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos tap = esc. shift = tilde ~. cmd (held) = macos app switcher";
static const char s_1976[] = "Minus / Equals Dance";
static const char s_1977[] = "Tap sends -, hold sends = (Shift gives _ / +)";
static const char s_1978[] = "minus / equals dance tap dance equals plus - keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos tap sends -, hold sends = (shift gives _ / +)";
static const char s_1979[] = "Caps Word Dance";
static const char s_1980[] = "CW";
static const char s_1981[] = "1/2/3 taps hold Caps Word across N words. A hold latches real Caps Lock. A later tap, or pressing Enter, cancels whichever is active";
static const char s_1982[] = "caps word dance caps lock caps word tap dance uppercase cw keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos 1/2/3 taps hold caps word across n words. a hold latches real caps lock. a later tap, or pressing enter, cancels whichever is active";
static const char s_1983[] = "Space-Cadet Shift";
static const char s_1984[] = "Tap sends [ or ]. Hold = Shift. Hold one side and tap the other for { / }";
static const char s_1985[] = "space-cadet shift shift brackets braces [ keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos tap sends [ or ]. hold = shift. hold one side and tap the other for { / }";
static const char s_1986[] = "Delayed Enter";
static const char s_1987[] = "Enter only registers once held past 100ms, filtering accidental taps. Its left mirror is PgDn (FN2 flips it to PgUp). Also ends Caps Word the moment it fires";
static const char s_1988[] = "delayed enter debounce hold accidental caps word enter keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos enter only registers once held past 100ms, filtering accidental taps. its left mirror is pgdn (fn2 flips it to pgup). also ends caps word the moment it fires";
static const char s_1989[] = "Apple Fn (Globe) key";
static const char s_1990[] = "⌃⌥";
static const char s_1991[] = "Ctrl+Alt held together (thumb keys) sends the real macOS Fn/Globe key. Same thumb spot on FN1 sends Home / End";
static const char s_1992[] = "apple fn (globe) key globe fn emoji dictation ctrl alt keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos ctrl+alt held together (thumb keys) sends the real macos fn/globe key. same thumb spot on fn1 sends home / end";
static const char s_1993[] = "Lock screen";
static const char s_1994[] = "zxc";
static const char s_1995[] = "Z + X + C struck together sends Ctrl+Cmd+Q (macOS lock screen)";
static const char s_1996[] = "lock screen combo lock sleep z x c keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos z + x + c struck together sends ctrl+cmd+q (macos lock screen)";
static const char s_1997[] = "Underglow red +16";
static const char s_1998[] = "FN2r";
static const char s_1999[] = "FN2 + R / G / B each bump that underglow color channel by 16, live, wrapping 255 to 0";
static const char s_2000[] = "underglow red +16 rgb led color green blue fn2 r keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos fn2 + r / g / b each bump that underglow color channel by 16, live, wrapping 255 to 0";
static const char s_2001[] = "Screen toggle";
static const char s_2002[] = "FN2␣";
static const char s_2003[] = "Hold FN2, tap the right thumb space: both TFT screens swap between the ghost mascot UI and the stock display";
static const char s_2004[] = "screen toggle display tft mascot oled fn2 space keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos hold fn2, tap the right thumb space: both tft screens swap between the ghost mascot ui and the stock display";
static const char s_2005[] = "Select paragraph down / up";
static const char s_2006[] = "FN1⇟";
static const char s_2007[] = "Tap dance on FN1's old PgDn slot. Tap sends Option+Shift+Down, double tap sends Option+Shift+Up (macOS select-to-next/previous-paragraph). Double tap fires the instant the second press lands, no waiting";
static const char s_2008[] = "select paragraph down / up select selection paragraph tap dance highlight fn1 pgdn keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos tap dance on fn1's old pgdn slot. tap sends option+shift+down, double tap sends option+shift+up (macos select-to-next/previous-paragraph). double tap fires the instant the second press lands, no waiting";
static const char s_2009[] = "Buttons";
static const char s_2010[] = "buttons keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys";
static const char s_2011[] = "DPI Layer";
static const char s_2012[] = "Held via the bottom-right button";
static const char s_2013[] = "dpi layer keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys held via the bottom-right button";
static const char s_2014[] = "Copy";
static const char s_2015[] = "⌘c";
static const char s_2016[] = "Top-far-left button";
static const char s_2017[] = "copy copy clipboard cmd c keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons top-far-left button";
static const char s_2018[] = "Paste";
static const char s_2019[] = "⌘v";
static const char s_2020[] = "Top-left button, tap";
static const char s_2021[] = "paste paste clipboard cmd v keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons top-left button, tap";
static const char s_2022[] = "Copy with Option";
static const char s_2023[] = "⌘⌥c";
static const char s_2024[] = "Top-left button, hold";
static const char s_2025[] = "copy with option copy clipboard cmd opt c keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons top-left button, hold";
static const char s_2026[] = "Paste and confirm";
static const char s_2027[] = "⌘v ⏎";
static const char s_2028[] = "Top-left button, double-tap — pastes then presses Enter";
static const char s_2029[] = "paste and confirm paste confirm cmd v enter keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons top-left button, double-tap — pastes then presses enter";
static const char s_2030[] = "Drag scroll";
static const char s_2031[] = "top-right (hold)";
static const char s_2032[] = "Scroll by moving the trackball instead of pointing, while held";
static const char s_2033[] = "drag scroll scroll trackball top-right (hold) keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons scroll by moving the trackball instead of pointing, while held";
static const char s_2034[] = "Screenshot (selection)";
static const char s_2035[] = "⌃⌘⇧4";
static const char s_2036[] = "Top-far-right button — opens the macOS selection screenshot tool";
static const char s_2037[] = "screenshot (selection) screenshot capture ctrl cmd shift 4 keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons top-far-right button — opens the macos selection screenshot tool";
static const char s_2038[] = "Left click";
static const char s_2039[] = "bottom-left";
static const char s_2040[] = "left click primary click bottom-left keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons";
static const char s_2041[] = "Right click";
static const char s_2042[] = "bottom-right (tap)";
static const char s_2043[] = "right click secondary click bottom-right (tap) keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons";
static const char s_2044[] = "DPI layer";
static const char s_2045[] = "bottom-right (hold)";
static const char s_2046[] = "Hold to reach DPI Up/Down and Back/Forward on the top row";
static const char s_2047[] = "dpi layer layer dpi bottom-right (hold) keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons hold to reach dpi up/down and back/forward on the top row";
static const char s_2048[] = "DPI down";
static const char s_2049[] = "top-left";
static const char s_2050[] = "Steps down one preset, clamped at the minimum (no wraparound)";
static const char s_2051[] = "dpi down sensitivity speed top-left keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer steps down one preset, clamped at the minimum (no wraparound)";
static const char s_2052[] = "DPI up";
static const char s_2053[] = "top-right";
static const char s_2054[] = "Steps up one preset, clamped at the maximum (no wraparound)";
static const char s_2055[] = "dpi up sensitivity speed top-right keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer steps up one preset, clamped at the maximum (no wraparound)";
static const char s_2056[] = "Back";
static const char s_2057[] = "⌘[";
static const char s_2058[] = "Top-far-left button — browser/Finder back";
static const char s_2059[] = "back navigate history cmd [ keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer top-far-left button — browser/finder back";
static const char s_2060[] = "Forward";
static const char s_2061[] = "⌘]";
static const char s_2062[] = "Top-far-right button — browser/Finder forward";
static const char s_2063[] = "forward navigate history cmd ] keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer top-far-right button — browser/finder forward";
static const char s_2064[] = "Window & Apps";
static const char s_2065[] = "window & apps macos mac system os";
static const char s_2066[] = "Screenshots";
static const char s_2067[] = "screenshots macos mac system os";
static const char s_2068[] = "Sleep/Power";
static const char s_2069[] = "sleep/power macos mac system os";
static const char s_2070[] = "Finder";
static const char s_2071[] = "finder macos mac system os";
static const char s_2072[] = "Text Edit";
static const char s_2073[] = "text edit macos mac system os";
static const char s_2074[] = "Globe/Fn";
static const char s_2075[] = "This keyboard's own AP_FN combo (Ctrl+Alt thumbs, see Keyboard > Lily58 R2G > Advanced Features) sends the real hardware Globe/Fn signal, so all of these work from it directly";
static const char s_2076[] = "globe/fn fn key globe key macos mac system os this keyboard's own ap_fn combo (ctrl+alt thumbs, see keyboard > lily58 r2g > advanced features) sends the real hardware globe/fn signal, so all of these work from it directly";
static const char s_2077[] = "Spotlight search";
static const char s_2078[] = "⌘␣";
static const char s_2079[] = "spotlight search search launch cmd space macos mac system os window & apps";
static const char s_2080[] = "Switch apps";
static const char s_2081[] = "⌘⇥";
static const char s_2082[] = "Switch to the next most recently used app";
static const char s_2083[] = "switch apps switcher apps cmd tab macos mac system os window & apps switch to the next most recently used app";
static const char s_2084[] = "Switch windows in app";
static const char s_2085[] = "⌘`";
static const char s_2086[] = "Cycle windows of the frontmost app";
static const char s_2087[] = "switch windows in app switcher windows cmd ` macos mac system os window & apps cycle windows of the frontmost app";
static const char s_2088[] = "Quit app";
static const char s_2089[] = "⌘q";
static const char s_2090[] = "quit app close exit cmd q macos mac system os window & apps";
static const char s_2091[] = "Close window";
static const char s_2092[] = "⌘w";
static const char s_2093[] = "close window close cmd w macos mac system os window & apps";
static const char s_2094[] = "Hide app";
static const char s_2095[] = "⌘h";
static const char s_2096[] = "hide app hide cmd h macos mac system os window & apps";
static const char s_2097[] = "Hide other apps";
static const char s_2098[] = "⌥⌘h";
static const char s_2099[] = "hide other apps hide opt cmd h macos mac system os window & apps";
static const char s_2100[] = "Minimize window";
static const char s_2101[] = "⌘m";
static const char s_2102[] = "minimize window minimize cmd m macos mac system os window & apps";
static const char s_2103[] = "Force quit app";
static const char s_2104[] = "⌥⌘⎋";
static const char s_2105[] = "Opens the Force Quit dialog";
static const char s_2106[] = "force quit app crash kill unresponsive opt cmd esc macos mac system os window & apps opens the force quit dialog";
static const char s_2107[] = "App settings";
static const char s_2108[] = "⌘,";
static const char s_2109[] = "Opens the frontmost app's preferences";
static const char s_2110[] = "app settings preferences settings cmd , macos mac system os window & apps opens the frontmost app's preferences";
static const char s_2111[] = "Toggle full screen";
static const char s_2112[] = "⌃⌘f";
static const char s_2113[] = "toggle full screen fullscreen ctrl cmd f macos mac system os window & apps";
static const char s_2114[] = "Mission Control";
static const char s_2115[] = "⌃↑";
static const char s_2116[] = "mission control expose overview spaces ctrl up macos mac system os window & apps";
static const char s_2117[] = "App windows";
static const char s_2118[] = "⌃↓";
static const char s_2119[] = "Show all windows of the frontmost app (App Exposé)";
static const char s_2120[] = "app windows expose overview ctrl down macos mac system os window & apps show all windows of the frontmost app (app exposé)";
static const char s_2121[] = "Screenshot (full screen)";
static const char s_2122[] = "⌘⇧3";
static const char s_2123[] = "screenshot (full screen) capture screen cmd shift 3 macos mac system os screenshots";
static const char s_2124[] = "⌘⇧4";
static const char s_2125[] = "screenshot (selection) capture selection cmd shift 4 macos mac system os screenshots";
static const char s_2126[] = "Screenshot / recording options";
static const char s_2127[] = "⌘⇧5";
static const char s_2128[] = "Opens the on-screen capture toolbar (screenshot and screen recording, timed and manual)";
static const char s_2129[] = "screenshot / recording options capture record video cmd shift 5 macos mac system os screenshots opens the on-screen capture toolbar (screenshot and screen recording, timed and manual)";
static const char s_2130[] = "⌃⌘q";
static const char s_2131[] = "Same shortcut this keyboard's Z+X+C combo sends — see Keyboard > Lily58 R2G";
static const char s_2132[] = "lock screen lock ctrl cmd q macos mac system os sleep/power same shortcut this keyboard's z+x+c combo sends — see keyboard > lily58 r2g";
static const char s_2133[] = "Sleep displays";
static const char s_2134[] = "ctrl+shift+power";
static const char s_2135[] = "Older Macs with a dedicated Eject key used ctrl+shift+eject instead";
static const char s_2136[] = "sleep displays sleep display ctrl+shift+power macos mac system os sleep/power older macs with a dedicated eject key used ctrl+shift+eject instead";
static const char s_2137[] = "Log out";
static const char s_2138[] = "⇧⌘Q";
static const char s_2139[] = "log out logout switch user shift cmd q macos mac system os sleep/power";
static const char s_2140[] = "Log out immediately";
static const char s_2141[] = "⌥⇧⌘Q";
static const char s_2142[] = "Skips the confirmation dialog";
static const char s_2143[] = "log out immediately logout opt shift cmd q macos mac system os sleep/power skips the confirmation dialog";
static const char s_2144[] = "New folder";
static const char s_2145[] = "⇧⌘N";
static const char s_2146[] = "new folder create shift cmd n macos mac system os finder";
static const char s_2147[] = "Move to Trash";
static const char s_2148[] = "⌘⌦";
static const char s_2149[] = "move to trash delete remove cmd delete macos mac system os finder";
static const char s_2150[] = "Empty Trash";
static const char s_2151[] = "⇧⌘⌦";
static const char s_2152[] = "empty trash delete shift cmd delete macos mac system os finder";
static const char s_2153[] = "Home folder";
static const char s_2154[] = "⇧⌘H";
static const char s_2155[] = "home folder navigate shift cmd h macos mac system os finder";
static const char s_2156[] = "Desktop folder";
static const char s_2157[] = "⇧⌘D";
static const char s_2158[] = "desktop folder navigate shift cmd d macos mac system os finder";
static const char s_2159[] = "Get Info";
static const char s_2160[] = "⌘i";
static const char s_2161[] = "get info properties metadata cmd i macos mac system os finder";
static const char s_2162[] = "Duplicate";
static const char s_2163[] = "⌘d";
static const char s_2164[] = "duplicate copy cmd d macos mac system os finder";
static const char s_2165[] = "Quick Look";
static const char s_2166[] = "Preview the selected file";
static const char s_2167[] = "quick look preview space macos mac system os finder preview the selected file";
static const char s_2168[] = "⌘z";
static const char s_2169[] = "undo undo cmd z macos mac system os text edit";
static const char s_2170[] = "⇧⌘Z";
static const char s_2171[] = "redo redo shift cmd z macos mac system os text edit";
static const char s_2172[] = "Delete word backward";
static const char s_2173[] = "delete word backward delete word opt backspace macos mac system os text edit";
static const char s_2174[] = "Move to line start";
static const char s_2175[] = "⌘←";
static const char s_2176[] = "move to line start line cmd left macos mac system os text edit";
static const char s_2177[] = "Move to line end";
static const char s_2178[] = "⌘→";
static const char s_2179[] = "move to line end line cmd right macos mac system os text edit";
static const char s_2180[] = "Move to document start";
static const char s_2181[] = "⌘↑";
static const char s_2182[] = "move to document start document cmd up macos mac system os text edit";
static const char s_2183[] = "Move to document end";
static const char s_2184[] = "⌘↓";
static const char s_2185[] = "move to document end document cmd down macos mac system os text edit";
static const char s_2186[] = "⌥←";
static const char s_2187[] = "move to previous word word opt left macos mac system os text edit";
static const char s_2188[] = "⌥→";
static const char s_2189[] = "move to next word word opt right macos mac system os text edit";
static const char s_2190[] = "Select to line start";
static const char s_2191[] = "⇧⌘←";
static const char s_2192[] = "select to line start selection shift cmd left macos mac system os text edit";
static const char s_2193[] = "Select to line end";
static const char s_2194[] = "⇧⌘→";
static const char s_2195[] = "select to line end selection shift cmd right macos mac system os text edit";
static const char s_2196[] = "Emoji & Symbols picker";
static const char s_2197[] = "FN";
static const char s_2198[] = "Tap once. Also: ctrl+cmd+space";
static const char s_2199[] = "emoji & symbols picker emoji symbols globe macos mac system os globe/fn fn key globe key tap once. also: ctrl+cmd+space";
static const char s_2200[] = "Character Viewer";
static const char s_2201[] = "FNe";
static const char s_2202[] = "The fuller symbol/character panel, as opposed to the quick emoji popup above";
static const char s_2203[] = "character viewer emoji symbols unicode globe e macos mac system os globe/fn fn key globe key the fuller symbol/character panel, as opposed to the quick emoji popup above";
static const char s_2204[] = "Start/stop dictation";
static const char s_2205[] = "FNd";
static const char s_2206[] = "Also: press Globe/Fn twice quickly (older default, configurable under Keyboard settings > Press fn key to)";
static const char s_2207[] = "start/stop dictation dictation voice speech globe d macos mac system os globe/fn fn key globe key also: press globe/fn twice quickly (older default, configurable under keyboard settings > press fn key to)";
static const char s_2208[] = "Show desktop";
static const char s_2209[] = "FNh";
static const char s_2210[] = "Also: F11";
static const char s_2211[] = "show desktop desktop globe h macos mac system os globe/fn fn key globe key also: f11";
static const char s_2212[] = "Show/hide Dock";
static const char s_2213[] = "FNa";
static const char s_2214[] = "show/hide dock dock globe a macos mac system os globe/fn fn key globe key";
static const char s_2215[] = "Show/hide Control Center";
static const char s_2216[] = "FNc";
static const char s_2217[] = "show/hide control center control center globe c macos mac system os globe/fn fn key globe key";
static const char s_2218[] = "Show/hide Notification Center";
static const char s_2219[] = "FNn";
static const char s_2220[] = "show/hide notification center notifications globe n macos mac system os globe/fn fn key globe key";
static const char s_2221[] = "Show/hide Launchpad";
static const char s_2222[] = "FN⇧A";
static const char s_2223[] = "show/hide launchpad apps launchpad globe shift a macos mac system os globe/fn fn key globe key";
static const char s_2224[] = "Quick Note";
static const char s_2225[] = "FNq";
static const char s_2226[] = "quick note note globe q macos mac system os globe/fn fn key globe key";
static const char s_2227[] = "Forward delete";
static const char s_2228[] = "FN⌦";
static const char s_2229[] = "Same as this keyboard's Globe+Backspace";
static const char s_2230[] = "forward delete delete forward globe delete macos mac system os globe/fn fn key globe key same as this keyboard's globe+backspace";
static const char s_2231[] = "Page up";
static const char s_2232[] = "FN↑";
static const char s_2233[] = "page up scroll page globe up macos mac system os globe/fn fn key globe key";
static const char s_2234[] = "Page down";
static const char s_2235[] = "FN↓";
static const char s_2236[] = "page down scroll page globe down macos mac system os globe/fn fn key globe key";
static const char s_2237[] = "FN←";
static const char s_2238[] = "Same as this keyboard's FN1 ctrl-thumb key";
static const char s_2239[] = "home line start document start globe left macos mac system os globe/fn fn key globe key same as this keyboard's fn1 ctrl-thumb key";
static const char s_2240[] = "End";
static const char s_2241[] = "FN→";
static const char s_2242[] = "Same as this keyboard's FN1 alt-thumb key";
static const char s_2243[] = "end line end document end globe right macos mac system os globe/fn fn key globe key same as this keyboard's fn1 alt-thumb key";
static const char s_2244[] = "Slack";
static const char s_2245[] = "slack chat team chat messengers chat communication messaging";
static const char s_2246[] = "Outlook";
static const char s_2247[] = "outlook mail email microsoft outlook messengers chat communication messaging";
static const char s_2248[] = "Navigation";
static const char s_2249[] = "navigation messengers chat communication messaging slack chat team chat";
static const char s_2250[] = "Messages";
static const char s_2251[] = "messages messengers chat communication messaging slack chat team chat";
static const char s_2252[] = "Format";
static const char s_2253[] = "format formatting markdown messengers chat communication messaging slack chat team chat";
static const char s_2254[] = "Workspace";
static const char s_2255[] = "workspace messengers chat communication messaging slack chat team chat";
static const char s_2256[] = "Quick switcher";
static const char s_2257[] = "⌘k";
static const char s_2258[] = "Jump to any channel, DM, or workflow";
static const char s_2259[] = "quick switcher jump find go to cmd k messengers chat communication messaging slack chat team chat navigation jump to any channel, dm, or workflow";
static const char s_2260[] = "Previous channel/DM";
static const char s_2261[] = "⌥↑";
static const char s_2262[] = "previous channel/dm prev opt up messengers chat communication messaging slack chat team chat navigation";
static const char s_2263[] = "Next channel/DM";
static const char s_2264[] = "⌥↓";
static const char s_2265[] = "next channel/dm opt down messengers chat communication messaging slack chat team chat navigation";
static const char s_2266[] = "Previous unread channel/DM";
static const char s_2267[] = "⌥⇧↑";
static const char s_2268[] = "previous unread channel/dm opt shift up messengers chat communication messaging slack chat team chat navigation";
static const char s_2269[] = "Next unread channel/DM";
static const char s_2270[] = "⌥⇧↓";
static const char s_2271[] = "next unread channel/dm opt shift down messengers chat communication messaging slack chat team chat navigation";
static const char s_2272[] = "Back in history";
static const char s_2273[] = "back in history browser back cmd [ messengers chat communication messaging slack chat team chat navigation";
static const char s_2274[] = "Forward in history";
static const char s_2275[] = "forward in history cmd ] messengers chat communication messaging slack chat team chat navigation";
static const char s_2276[] = "Start search";
static const char s_2277[] = "⌘g";
static const char s_2278[] = "start search cmd g messengers chat communication messaging slack chat team chat navigation";
static const char s_2279[] = "Search current conversation";
static const char s_2280[] = "⌘f";
static const char s_2281[] = "search current conversation cmd f messengers chat communication messaging slack chat team chat navigation";
static const char s_2282[] = "Open All Unreads view";
static const char s_2283[] = "⌘⇧A";
static const char s_2284[] = "open all unreads view cmd shift a messengers chat communication messaging slack chat team chat navigation";
static const char s_2285[] = "Jump to most recent unread";
static const char s_2286[] = "⌘j";
static const char s_2287[] = "jump to most recent unread cmd j messengers chat communication messaging slack chat team chat navigation";
static const char s_2288[] = "Browse DMs";
static const char s_2289[] = "⌘⇧K";
static const char s_2290[] = "browse dms direct message cmd shift k messengers chat communication messaging slack chat team chat navigation";
static const char s_2291[] = "Browse channels";
static const char s_2292[] = "⌘⇧L";
static const char s_2293[] = "browse channels cmd shift l messengers chat communication messaging slack chat team chat navigation";
static const char s_2294[] = "Open Threads view";
static const char s_2295[] = "⌘⇧T";
static const char s_2296[] = "open threads view cmd shift t messengers chat communication messaging slack chat team chat navigation";
static const char s_2297[] = "Compose new message";
static const char s_2298[] = "⌘n";
static const char s_2299[] = "compose new message cmd n messengers chat communication messaging slack chat team chat messages";
static const char s_2300[] = "Create snippet";
static const char s_2301[] = "⌘⇧⏎";
static const char s_2302[] = "create snippet code paste cmd shift enter messengers chat communication messaging slack chat team chat messages";
static const char s_2303[] = "Add emoji reaction";
static const char s_2304[] = "While hovering a message";
static const char s_2305[] = "add emoji reaction r messengers chat communication messaging slack chat team chat messages while hovering a message";
static const char s_2306[] = "Open/reply in thread";
static const char s_2307[] = "Also: → while hovering a message";
static const char s_2308[] = "open/reply in thread t messengers chat communication messaging slack chat team chat messages also: → while hovering a message";
static const char s_2309[] = "Edit message";
static const char s_2310[] = "While hovering your own message";
static const char s_2311[] = "edit message e messengers chat communication messaging slack chat team chat messages while hovering your own message";
static const char s_2312[] = "Delete message";
static const char s_2313[] = "delete message backspace messengers chat communication messaging slack chat team chat messages while hovering your own message";
static const char s_2314[] = "Forward message";
static const char s_2315[] = "forward message f messengers chat communication messaging slack chat team chat messages";
static const char s_2316[] = "Pin/unpin message";
static const char s_2317[] = "pin/unpin message p messengers chat communication messaging slack chat team chat messages";
static const char s_2318[] = "Mark current conversation read";
static const char s_2319[] = "mark current conversation read esc messengers chat communication messaging slack chat team chat messages";
static const char s_2320[] = "Mark all conversations read";
static const char s_2321[] = "⇧⎋";
static const char s_2322[] = "mark all conversations read everything shift esc messengers chat communication messaging slack chat team chat messages";
static const char s_2323[] = "Undo send";
static const char s_2324[] = "Briefly, right after sending";
static const char s_2325[] = "undo send cmd z messengers chat communication messaging slack chat team chat messages briefly, right after sending";
static const char s_2326[] = "Bold";
static const char s_2327[] = "⌘b";
static const char s_2328[] = "bold cmd b messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2329[] = "Italicize";
static const char s_2330[] = "italicize cmd i messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2331[] = "Underline";
static const char s_2332[] = "⌘u";
static const char s_2333[] = "underline cmd u messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2334[] = "Strikethrough";
static const char s_2335[] = "⌘⇧X";
static const char s_2336[] = "strikethrough cmd shift x messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2337[] = "Inline code";
static const char s_2338[] = "⌘⇧C";
static const char s_2339[] = "inline code cmd shift c messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2340[] = "Code block";
static const char s_2341[] = "⌘⌥⇧C";
static const char s_2342[] = "code block cmd opt shift c messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2343[] = "New line";
static const char s_2344[] = "⇧⏎";
static const char s_2345[] = "Without sending";
static const char s_2346[] = "new line shift enter messengers chat communication messaging slack chat team chat format formatting markdown without sending";
static const char s_2347[] = "Bulleted list";
static const char s_2348[] = "⌘⇧8";
static const char s_2349[] = "bulleted list cmd shift 8 messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2350[] = "Numbered list";
static const char s_2351[] = "⌘⇧7";
static const char s_2352[] = "numbered list cmd shift 7 messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2353[] = "Start/join huddle";
static const char s_2354[] = "⌘⇧H";
static const char s_2355[] = "start/join huddle cmd shift h messengers chat communication messaging slack chat team chat workspace";
static const char s_2356[] = "Toggle huddle mute";
static const char s_2357[] = "⌘⇧␣";
static const char s_2358[] = "toggle huddle mute cmd shift space messengers chat communication messaging slack chat team chat workspace";
static const char s_2359[] = "Preferences";
static const char s_2360[] = "preferences cmd , messengers chat communication messaging slack chat team chat workspace";
static const char s_2361[] = "Set status";
static const char s_2362[] = "⌘⇧Y";
static const char s_2363[] = "set status cmd shift y messengers chat communication messaging slack chat team chat workspace";
static const char s_2364[] = "Toggle Do Not Disturb";
static const char s_2365[] = "⌘⇧D";
static const char s_2366[] = "toggle do not disturb cmd shift d messengers chat communication messaging slack chat team chat workspace";
static const char s_2367[] = "close window cmd w messengers chat communication messaging slack chat team chat workspace";
static const char s_2368[] = "navigation messengers chat communication messaging outlook mail email microsoft outlook";
static const char s_2369[] = "Mail";
static const char s_2370[] = "mail messengers chat communication messaging outlook mail email microsoft outlook";
static const char s_2371[] = "Search";
static const char s_2372[] = "search messengers chat communication messaging outlook mail email microsoft outlook";
static const char s_2373[] = "calendar messengers chat communication messaging outlook mail email microsoft outlook";
static const char s_2374[] = "flags follow up reminders messengers chat communication messaging outlook mail email microsoft outlook";
static const char s_2375[] = "Mail view";
static const char s_2376[] = "mail view cmd 1 messengers chat communication messaging outlook mail email microsoft outlook navigation";
static const char s_2377[] = "Calendar view";
static const char s_2378[] = "calendar view cmd 2 messengers chat communication messaging outlook mail email microsoft outlook navigation";
static const char s_2379[] = "Contacts view";
static const char s_2380[] = "⌘3";
static const char s_2381[] = "contacts view cmd 3 messengers chat communication messaging outlook mail email microsoft outlook navigation";
static const char s_2382[] = "Favorites pane";
static const char s_2383[] = "⌘4";
static const char s_2384[] = "favorites pane cmd 4 messengers chat communication messaging outlook mail email microsoft outlook navigation";
static const char s_2385[] = "preferences cmd , messengers chat communication messaging outlook mail email microsoft outlook navigation";
static const char s_2386[] = "close window cmd w messengers chat communication messaging outlook mail email microsoft outlook navigation";
static const char s_2387[] = "New message";
static const char s_2388[] = "new message cmd n messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2389[] = "Send message";
static const char s_2390[] = "⌘⏎";
static const char s_2391[] = "send message cmd enter messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2392[] = "Reply";
static const char s_2393[] = "⌘r";
static const char s_2394[] = "reply cmd r messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2395[] = "Reply all";
static const char s_2396[] = "⇧⌘R";
static const char s_2397[] = "reply all shift cmd r messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2398[] = "forward cmd j messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2399[] = "Attach file";
static const char s_2400[] = "⌘e";
static const char s_2401[] = "attach file cmd e messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2402[] = "Mark as junk";
static const char s_2403[] = "⌘⇧J";
static const char s_2404[] = "mark as junk cmd shift j messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2405[] = "delete backspace messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2406[] = "Mark as read";
static const char s_2407[] = "⌘t";
static const char s_2408[] = "mark as read cmd t messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2409[] = "Mark as unread";
static const char s_2410[] = "⇧⌘T";
static const char s_2411[] = "mark as unread shift cmd t messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2412[] = "Archive";
static const char s_2413[] = "archive ctrl e messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2414[] = "Increase text size";
static const char s_2415[] = "⌘+";
static const char s_2416[] = "⌘- decreases it";
static const char s_2417[] = "increase text size ⌘+ messengers chat communication messaging outlook mail email microsoft outlook mail ⌘- decreases it";
static const char s_2418[] = "Find text in item";
static const char s_2419[] = "find text in item cmd f messengers chat communication messaging outlook mail email microsoft outlook search";
static const char s_2420[] = "Search current folder";
static const char s_2421[] = "⌥⌘f";
static const char s_2422[] = "search current folder opt cmd f messengers chat communication messaging outlook mail email microsoft outlook search";
static const char s_2423[] = "Advanced search";
static const char s_2424[] = "⇧⌘F";
static const char s_2425[] = "advanced search shift cmd f messengers chat communication messaging outlook mail email microsoft outlook search";
static const char s_2426[] = "Open calendar";
static const char s_2427[] = "open calendar cmd 2 messengers chat communication messaging outlook mail email microsoft outlook calendar";
static const char s_2428[] = "New appointment";
static const char s_2429[] = "new appointment cmd n messengers chat communication messaging outlook mail email microsoft outlook calendar";
static const char s_2430[] = "Go to today";
static const char s_2431[] = "go to today cmd t messengers chat communication messaging outlook mail email microsoft outlook calendar";
static const char s_2432[] = "Previous period";
static const char s_2433[] = "⌘⌥←";
static const char s_2434[] = "previous period cmd opt left messengers chat communication messaging outlook mail email microsoft outlook calendar";
static const char s_2435[] = "Next period";
static const char s_2436[] = "⌘⌥→";
static const char s_2437[] = "next period cmd opt right messengers chat communication messaging outlook mail email microsoft outlook calendar";
static const char s_2438[] = "Flag: due today";
static const char s_2439[] = "⌃1";
static const char s_2440[] = "flag: due today ctrl 1 messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders";
static const char s_2441[] = "Flag: due tomorrow";
static const char s_2442[] = "⌃2";
static const char s_2443[] = "flag: due tomorrow ctrl 2 messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders";
static const char s_2444[] = "Flag: due this week";
static const char s_2445[] = "⌃3";
static const char s_2446[] = "flag: due this week ctrl 3 messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders";
static const char s_2447[] = "Flag: due next week";
static const char s_2448[] = "⌃4";
static const char s_2449[] = "flag: due next week ctrl 4 messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders";
static const char s_2450[] = "Flag: no due date";
static const char s_2451[] = "⌃5";
static const char s_2452[] = "flag: no due date ctrl 5 messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders";
static const char s_2453[] = "Mark flag complete";
static const char s_2454[] = "⌃0";
static const char s_2455[] = "mark flag complete ctrl 0 messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders";

const cs_node_t cs_nodes[CS_NODE_COUNT] = {
    /* 0 */ { s_0, NULL, NULL, s_1, 65535, 8, 7, 0 },
    /* 1 */ { s_2, NULL, NULL, s_3, 65535, 482, 2, 0 },
    /* 2 */ { s_4, NULL, NULL, s_5, 65535, 554, 1, 0 },
    /* 3 */ { s_6, NULL, NULL, s_7, 65535, 569, 1, 0 },
    /* 4 */ { s_8, NULL, NULL, s_9, 65535, 584, 1, 0 },
    /* 5 */ { s_10, NULL, NULL, s_11, 65535, 626, 2, 0 },
    /* 6 */ { s_12, NULL, NULL, s_13, 65535, 662, 6, 0 },
    /* 7 */ { s_14, NULL, NULL, s_15, 65535, 721, 2, 0 },
    /* 8 */ { s_16, NULL, s_17, s_18, 0, 15, 6, 0 },
    /* 9 */ { s_19, NULL, NULL, s_20, 0, 98, 4, 0 },
    /* 10 */ { s_21, NULL, NULL, s_22, 0, 102, 8, 0 },
    /* 11 */ { s_23, NULL, NULL, s_24, 0, 181, 4, 0 },
    /* 12 */ { s_25, NULL, s_26, s_27, 0, 220, 20, 0 },
    /* 13 */ { s_28, NULL, NULL, s_29, 0, 240, 4, 0 },
    /* 14 */ { s_30, NULL, NULL, s_31, 0, 416, 6, 0 },
    /* 15 */ { s_32, NULL, NULL, s_33, 8, 21, 12, 0 },
    /* 16 */ { s_34, NULL, NULL, s_35, 8, 33, 11, 0 },
    /* 17 */ { s_36, NULL, NULL, s_37, 8, 44, 22, 0 },
    /* 18 */ { s_38, NULL, NULL, s_39, 8, 66, 19, 0 },
    /* 19 */ { s_40, NULL, s_41, s_42, 8, 85, 6, 0 },
    /* 20 */ { s_43, NULL, NULL, s_44, 8, 91, 7, 0 },
    /* 21 */ { s_45, s_16, NULL, s_46, 15, 0, 0, CS_FLAG_LITERAL },
    /* 22 */ { s_47, s_48, s_49, s_50, 15, 0, 0, CS_FLAG_LITERAL },
    /* 23 */ { s_51, s_52, s_53, s_54, 15, 0, 0, CS_FLAG_LITERAL },
    /* 24 */ { s_55, s_56, s_57, s_58, 15, 0, 0, CS_FLAG_LITERAL },
    /* 25 */ { s_59, s_60, s_61, s_62, 15, 0, 0, CS_FLAG_LITERAL },
    /* 26 */ { s_63, s_64, s_65, s_66, 15, 0, 0, CS_FLAG_LITERAL },
    /* 27 */ { s_67, s_68, s_69, s_70, 15, 0, 0, CS_FLAG_LITERAL },
    /* 28 */ { s_71, s_72, s_73, s_74, 15, 0, 0, CS_FLAG_LITERAL },
    /* 29 */ { s_75, s_76, s_77, s_78, 15, 0, 0, CS_FLAG_LITERAL },
    /* 30 */ { s_79, s_80, s_81, s_82, 15, 0, 0, CS_FLAG_LITERAL },
    /* 31 */ { s_83, s_84, s_85, s_86, 15, 0, 0, CS_FLAG_LITERAL },
    /* 32 */ { s_87, s_88, s_89, s_90, 15, 0, 0, CS_FLAG_LITERAL },
    /* 33 */ { s_91, s_92, s_93, s_94, 16, 0, 0, 0 },
    /* 34 */ { s_95, s_96, s_97, s_98, 16, 0, 0, 0 },
    /* 35 */ { s_99, s_100, s_101, s_102, 16, 0, 0, 0 },
    /* 36 */ { s_103, s_104, s_105, s_106, 16, 0, 0, 0 },
    /* 37 */ { s_107, s_108, s_109, s_110, 16, 0, 0, 0 },
    /* 38 */ { s_111, s_112, s_113, s_114, 16, 0, 0, 0 },
    /* 39 */ { s_115, s_116, s_117, s_118, 16, 0, 0, 0 },
    /* 40 */ { s_119, s_120, s_121, s_122, 16, 0, 0, 0 },
    /* 41 */ { s_123, s_124, s_125, s_126, 16, 0, 0, 0 },
    /* 42 */ { s_127, s_128, s_129, s_130, 16, 0, 0, CS_FLAG_LITERAL },
    /* 43 */ { s_131, s_132, s_133, s_134, 16, 0, 0, CS_FLAG_LITERAL },
    /* 44 */ { s_135, s_136, s_137, s_138, 17, 0, 0, 0 },
    /* 45 */ { s_139, s_140, s_141, s_142, 17, 0, 0, 0 },
    /* 46 */ { s_143, s_144, s_145, s_146, 17, 0, 0, 0 },
    /* 47 */ { s_147, s_148, s_149, s_150, 17, 0, 0, 0 },
    /* 48 */ { s_151, s_152, s_153, s_154, 17, 0, 0, 0 },
    /* 49 */ { s_155, s_156, s_157, s_158, 17, 0, 0, 0 },
    /* 50 */ { s_159, s_116, s_160, s_161, 17, 0, 0, 0 },
    /* 51 */ { s_162, s_163, s_164, s_165, 17, 0, 0, 0 },
    /* 52 */ { s_166, s_167, s_168, s_169, 17, 0, 0, 0 },
    /* 53 */ { s_170, s_171, s_172, s_173, 17, 0, 0, 0 },
    /* 54 */ { s_174, s_175, s_176, s_177, 17, 0, 0, 0 },
    /* 55 */ { s_178, s_179, s_180, s_181, 17, 0, 0, 0 },
    /* 56 */ { s_182, s_183, s_184, s_185, 17, 0, 0, 0 },
    /* 57 */ { s_186, s_187, s_188, s_189, 17, 0, 0, 0 },
    /* 58 */ { s_190, s_191, s_192, s_193, 17, 0, 0, CS_FLAG_LITERAL },
    /* 59 */ { s_194, s_195, s_196, s_197, 17, 0, 0, 0 },
    /* 60 */ { s_198, s_199, s_200, s_201, 17, 0, 0, 0 },
    /* 61 */ { s_202, s_203, NULL, s_204, 17, 0, 0, 0 },
    /* 62 */ { s_205, s_206, NULL, s_207, 17, 0, 0, 0 },
    /* 63 */ { s_208, s_209, NULL, s_210, 17, 0, 0, 0 },
    /* 64 */ { s_211, s_212, NULL, s_213, 17, 0, 0, 0 },
    /* 65 */ { s_214, s_215, s_216, s_217, 17, 0, 0, CS_FLAG_LITERAL },
    /* 66 */ { s_218, s_219, NULL, s_220, 18, 0, 0, 0 },
    /* 67 */ { s_221, s_222, NULL, s_223, 18, 0, 0, 0 },
    /* 68 */ { s_224, s_225, s_226, s_227, 18, 0, 0, 0 },
    /* 69 */ { s_228, s_229, s_230, s_231, 18, 0, 0, 0 },
    /* 70 */ { s_232, s_233, s_234, s_235, 18, 0, 0, 0 },
    /* 71 */ { s_236, s_237, s_238, s_239, 18, 0, 0, 0 },
    /* 72 */ { s_240, s_241, s_242, s_243, 18, 0, 0, 0 },
    /* 73 */ { s_244, s_245, s_246, s_247, 18, 0, 0, 0 },
    /* 74 */ { s_248, s_249, NULL, s_250, 18, 0, 0, 0 },
    /* 75 */ { s_251, s_252, NULL, s_253, 18, 0, 0, 0 },
    /* 76 */ { s_254, s_255, NULL, s_256, 18, 0, 0, 0 },
    /* 77 */ { s_257, s_258, NULL, s_259, 18, 0, 0, 0 },
    /* 78 */ { s_260, s_261, s_262, s_263, 18, 0, 0, 0 },
    /* 79 */ { s_264, s_265, s_266, s_267, 18, 0, 0, 0 },
    /* 80 */ { s_268, s_269, s_270, s_271, 18, 0, 0, 0 },
    /* 81 */ { s_272, s_273, NULL, s_274, 18, 0, 0, 0 },
    /* 82 */ { s_275, s_276, NULL, s_277, 18, 0, 0, 0 },
    /* 83 */ { s_278, s_279, NULL, s_280, 18, 0, 0, 0 },
    /* 84 */ { s_281, s_282, NULL, s_283, 18, 0, 0, 0 },
    /* 85 */ { s_284, s_285, s_286, s_287, 19, 0, 0, CS_FLAG_LITERAL },
    /* 86 */ { s_288, s_289, s_290, s_291, 19, 0, 0, CS_FLAG_LITERAL },
    /* 87 */ { s_292, s_293, s_294, s_295, 19, 0, 0, CS_FLAG_LITERAL },
    /* 88 */ { s_296, s_297, s_298, s_299, 19, 0, 0, CS_FLAG_LITERAL },
    /* 89 */ { s_300, s_301, s_302, s_303, 19, 0, 0, CS_FLAG_LITERAL },
    /* 90 */ { s_304, s_305, s_306, s_307, 19, 0, 0, CS_FLAG_LITERAL },
    /* 91 */ { s_308, s_309, s_310, s_311, 20, 0, 0, CS_FLAG_LITERAL },
    /* 92 */ { s_312, s_313, s_314, s_315, 20, 0, 0, CS_FLAG_LITERAL },
    /* 93 */ { s_316, s_317, s_318, s_319, 20, 0, 0, CS_FLAG_LITERAL },
    /* 94 */ { s_320, s_321, s_322, s_323, 20, 0, 0, CS_FLAG_LITERAL },
    /* 95 */ { s_324, s_325, s_326, s_327, 20, 0, 0, CS_FLAG_LITERAL },
    /* 96 */ { s_328, s_329, s_330, s_331, 20, 0, 0, CS_FLAG_LITERAL },
    /* 97 */ { s_332, s_333, s_334, s_335, 20, 0, 0, CS_FLAG_LITERAL },
    /* 98 */ { s_336, s_337, NULL, s_338, 9, 0, 0, 0 },
    /* 99 */ { s_339, s_340, s_341, s_342, 9, 0, 0, 0 },
    /* 100 */ { s_343, s_344, NULL, s_345, 9, 0, 0, 0 },
    /* 101 */ { s_346, s_347, s_348, s_349, 9, 0, 0, CS_FLAG_LITERAL },
    /* 102 */ { s_350, NULL, NULL, s_351, 10, 110, 10, 0 },
    /* 103 */ { s_352, NULL, NULL, s_353, 10, 120, 18, 0 },
    /* 104 */ { s_354, NULL, NULL, s_355, 10, 138, 6, 0 },
    /* 105 */ { s_356, NULL, NULL, s_357, 10, 144, 4, 0 },
    /* 106 */ { s_358, NULL, NULL, s_359, 10, 148, 8, 0 },
    /* 107 */ { s_360, NULL, NULL, s_361, 10, 156, 13, 0 },
    /* 108 */ { s_362, NULL, NULL, s_363, 10, 169, 7, 0 },
    /* 109 */ { s_43, NULL, NULL, s_364, 10, 176, 5, 0 },
    /* 110 */ { s_254, s_255, s_365, s_366, 102, 0, 0, 0 },
    /* 111 */ { s_251, s_252, s_367, s_368, 102, 0, 0, 0 },
    /* 112 */ { s_369, s_258, s_370, s_371, 102, 0, 0, 0 },
    /* 113 */ { s_372, s_249, s_373, s_374, 102, 0, 0, 0 },
    /* 114 */ { s_375, s_376, s_377, s_378, 102, 0, 0, 0 },
    /* 115 */ { s_379, s_380, s_381, s_382, 102, 0, 0, 0 },
    /* 116 */ { s_383, s_384, NULL, s_385, 102, 0, 0, 0 },
    /* 117 */ { s_386, s_387, NULL, s_388, 102, 0, 0, 0 },
    /* 118 */ { s_389, s_390, s_391, s_392, 102, 0, 0, 0 },
    /* 119 */ { s_393, s_394, s_395, s_396, 102, 0, 0, 0 },
    /* 120 */ { s_397, s_398, s_399, s_400, 103, 0, 0, 0 },
    /* 121 */ { s_401, s_402, s_403, s_404, 103, 0, 0, 0 },
    /* 122 */ { s_405, s_406, NULL, s_407, 103, 0, 0, 0 },
    /* 123 */ { s_408, s_229, s_409, s_410, 103, 0, 0, 0 },
    /* 124 */ { s_411, s_412, s_413, s_414, 103, 0, 0, 0 },
    /* 125 */ { s_415, s_416, NULL, s_417, 103, 0, 0, 0 },
    /* 126 */ { s_418, s_419, s_420, s_421, 103, 0, 0, 0 },
    /* 127 */ { s_422, s_423, s_424, s_425, 103, 0, 0, 0 },
    /* 128 */ { s_426, s_427, NULL, s_428, 103, 0, 0, 0 },
    /* 129 */ { s_429, s_430, s_431, s_432, 103, 0, 0, 0 },
    /* 130 */ { s_433, s_434, s_435, s_436, 103, 0, 0, 0 },
    /* 131 */ { s_437, s_438, NULL, s_439, 103, 0, 0, 0 },
    /* 132 */ { s_440, s_441, s_442, s_443, 103, 0, 0, 0 },
    /* 133 */ { s_444, s_445, NULL, s_446, 103, 0, 0, 0 },
    /* 134 */ { s_447, s_448, s_449, s_450, 103, 0, 0, 0 },
    /* 135 */ { s_451, s_452, s_453, s_454, 103, 0, 0, 0 },
    /* 136 */ { s_455, s_456, s_457, s_458, 103, 0, 0, 0 },
    /* 137 */ { s_459, s_460, NULL, s_461, 103, 0, 0, 0 },
    /* 138 */ { s_462, s_233, s_463, s_464, 104, 0, 0, 0 },
    /* 139 */ { s_465, s_237, s_466, s_467, 104, 0, 0, 0 },
    /* 140 */ { s_468, s_241, s_469, s_470, 104, 0, 0, 0 },
    /* 141 */ { s_471, s_472, NULL, s_473, 104, 0, 0, 0 },
    /* 142 */ { s_474, s_337, s_475, s_476, 104, 0, 0, 0 },
    /* 143 */ { s_477, s_245, NULL, s_478, 104, 0, 0, 0 },
    /* 144 */ { s_479, s_480, NULL, s_481, 105, 0, 0, 0 },
    /* 145 */ { s_482, s_483, NULL, s_484, 105, 0, 0, 0 },
    /* 146 */ { s_485, s_486, NULL, s_487, 105, 0, 0, 0 },
    /* 147 */ { s_488, s_489, NULL, s_490, 105, 0, 0, 0 },
    /* 148 */ { s_491, s_492, NULL, s_493, 106, 0, 0, 0 },
    /* 149 */ { s_494, s_495, NULL, s_496, 106, 0, 0, 0 },
    /* 150 */ { s_497, s_498, NULL, s_499, 106, 0, 0, 0 },
    /* 151 */ { s_500, s_501, NULL, s_502, 106, 0, 0, 0 },
    /* 152 */ { s_503, s_504, NULL, s_505, 106, 0, 0, 0 },
    /* 153 */ { s_506, s_507, s_508, s_509, 106, 0, 0, 0 },
    /* 154 */ { s_510, s_511, s_512, s_513, 106, 0, 0, 0 },
    /* 155 */ { s_514, s_515, NULL, s_516, 106, 0, 0, 0 },
    /* 156 */ { s_517, s_518, NULL, s_519, 107, 0, 0, 0 },
    /* 157 */ { s_520, s_521, NULL, s_522, 107, 0, 0, 0 },
    /* 158 */ { s_523, s_524, NULL, s_525, 107, 0, 0, 0 },
    /* 159 */ { s_526, s_527, NULL, s_528, 107, 0, 0, 0 },
    /* 160 */ { s_529, s_530, NULL, s_531, 107, 0, 0, 0 },
    /* 161 */ { s_532, s_533, NULL, s_534, 107, 0, 0, 0 },
    /* 162 */ { s_535, s_536, NULL, s_537, 107, 0, 0, 0 },
    /* 163 */ { s_538, s_539, NULL, s_540, 107, 0, 0, 0 },
    /* 164 */ { s_541, s_542, NULL, s_543, 107, 0, 0, 0 },
    /* 165 */ { s_544, s_545, NULL, s_546, 107, 0, 0, 0 },
    /* 166 */ { s_547, s_548, NULL, s_549, 107, 0, 0, 0 },
    /* 167 */ { s_550, s_551, NULL, s_552, 107, 0, 0, 0 },
    /* 168 */ { s_553, s_554, NULL, s_555, 107, 0, 0, 0 },
    /* 169 */ { s_556, s_557, s_558, s_559, 108, 0, 0, 0 },
    /* 170 */ { s_560, s_561, NULL, s_562, 108, 0, 0, 0 },
    /* 171 */ { s_563, s_564, NULL, s_565, 108, 0, 0, 0 },
    /* 172 */ { s_566, s_567, NULL, s_568, 108, 0, 0, 0 },
    /* 173 */ { s_569, s_570, s_571, s_572, 108, 0, 0, 0 },
    /* 174 */ { s_573, s_574, s_575, s_576, 108, 0, 0, 0 },
    /* 175 */ { s_577, s_578, NULL, s_579, 108, 0, 0, 0 },
    /* 176 */ { s_580, s_581, NULL, s_582, 109, 0, 0, CS_FLAG_LITERAL },
    /* 177 */ { s_583, s_584, NULL, s_585, 109, 0, 0, CS_FLAG_LITERAL },
    /* 178 */ { s_586, s_587, NULL, s_588, 109, 0, 0, CS_FLAG_LITERAL },
    /* 179 */ { s_589, s_590, s_591, s_592, 109, 0, 0, CS_FLAG_LITERAL },
    /* 180 */ { s_593, s_229, s_594, s_595, 109, 0, 0, CS_FLAG_LITERAL },
    /* 181 */ { s_350, NULL, NULL, s_596, 11, 185, 12, 0 },
    /* 182 */ { s_597, NULL, NULL, s_598, 11, 197, 8, 0 },
    /* 183 */ { s_599, NULL, NULL, s_600, 11, 205, 8, 0 },
    /* 184 */ { s_601, NULL, NULL, s_602, 11, 213, 7, 0 },
    /* 185 */ { s_603, s_604, s_605, s_606, 181, 0, 0, CS_FLAG_LITERAL },
    /* 186 */ { s_607, s_608, s_609, s_610, 181, 0, 0, 0 },
    /* 187 */ { s_611, s_612, s_613, s_614, 181, 0, 0, 0 },
    /* 188 */ { s_615, s_276, s_616, s_617, 181, 0, 0, 0 },
    /* 189 */ { s_618, s_273, s_619, s_620, 181, 0, 0, 0 },
    /* 190 */ { s_621, s_622, NULL, s_623, 181, 0, 0, 0 },
    /* 191 */ { s_624, s_625, NULL, s_626, 181, 0, 0, 0 },
    /* 192 */ { s_627, s_628, NULL, s_629, 181, 0, 0, 0 },
    /* 193 */ { s_630, s_631, NULL, s_632, 181, 0, 0, 0 },
    /* 194 */ { s_633, s_387, s_634, s_635, 181, 0, 0, 0 },
    /* 195 */ { s_636, s_637, s_638, s_639, 181, 0, 0, 0 },
    /* 196 */ { s_640, s_641, NULL, s_642, 181, 0, 0, CS_FLAG_LITERAL },
    /* 197 */ { s_643, s_644, s_645, s_646, 182, 0, 0, CS_FLAG_LITERAL },
    /* 198 */ { s_647, s_501, s_648, s_649, 182, 0, 0, 0 },
    /* 199 */ { s_650, s_504, s_648, s_651, 182, 0, 0, 0 },
    /* 200 */ { s_652, s_653, s_654, s_655, 182, 0, 0, CS_FLAG_LITERAL },
    /* 201 */ { s_656, s_657, s_658, s_659, 182, 0, 0, CS_FLAG_LITERAL },
    /* 202 */ { s_660, s_661, s_662, s_663, 182, 0, 0, 0 },
    /* 203 */ { s_664, s_665, s_666, s_667, 182, 0, 0, 0 },
    /* 204 */ { s_668, s_438, s_669, s_670, 182, 0, 0, 0 },
    /* 205 */ { s_671, s_406, s_672, s_673, 183, 0, 0, 0 },
    /* 206 */ { s_674, s_675, s_676, s_677, 183, 0, 0, 0 },
    /* 207 */ { s_678, s_679, s_680, s_681, 183, 0, 0, 0 },
    /* 208 */ { s_682, s_683, s_684, s_685, 183, 0, 0, 0 },
    /* 209 */ { s_686, s_687, s_688, s_689, 183, 0, 0, 0 },
    /* 210 */ { s_690, s_691, s_692, s_693, 183, 0, 0, CS_FLAG_LITERAL },
    /* 211 */ { s_694, s_695, NULL, s_696, 183, 0, 0, CS_FLAG_LITERAL },
    /* 212 */ { s_697, s_698, s_699, s_700, 183, 0, 0, CS_FLAG_LITERAL },
    /* 213 */ { s_701, s_702, s_703, s_704, 184, 0, 0, 0 },
    /* 214 */ { s_705, s_706, NULL, s_707, 184, 0, 0, 0 },
    /* 215 */ { s_708, s_229, s_709, s_710, 184, 0, 0, 0 },
    /* 216 */ { s_711, s_225, s_712, s_713, 184, 0, 0, 0 },
    /* 217 */ { s_714, s_715, s_716, s_717, 184, 0, 0, 0 },
    /* 218 */ { s_718, s_719, s_720, s_721, 184, 0, 0, 0 },
    /* 219 */ { s_722, s_222, NULL, s_723, 184, 0, 0, 0 },
    /* 220 */ { s_724, s_725, s_726, s_727, 12, 0, 0, CS_FLAG_LITERAL },
    /* 221 */ { s_728, s_729, NULL, s_730, 12, 0, 0, CS_FLAG_LITERAL },
    /* 222 */ { s_731, s_732, NULL, s_733, 12, 0, 0, CS_FLAG_LITERAL },
    /* 223 */ { s_734, s_735, s_736, s_737, 12, 0, 0, CS_FLAG_LITERAL },
    /* 224 */ { s_738, s_739, s_740, s_741, 12, 0, 0, CS_FLAG_LITERAL },
    /* 225 */ { s_742, s_743, NULL, s_744, 12, 0, 0, CS_FLAG_LITERAL },
    /* 226 */ { s_745, s_746, NULL, s_747, 12, 0, 0, CS_FLAG_LITERAL },
    /* 227 */ { s_748, s_749, NULL, s_750, 12, 0, 0, CS_FLAG_LITERAL },
    /* 228 */ { s_751, s_752, NULL, s_753, 12, 0, 0, CS_FLAG_LITERAL },
    /* 229 */ { s_754, s_755, NULL, s_756, 12, 0, 0, CS_FLAG_LITERAL },
    /* 230 */ { s_757, s_758, s_759, s_760, 12, 0, 0, CS_FLAG_LITERAL },
    /* 231 */ { s_761, s_762, NULL, s_763, 12, 0, 0, CS_FLAG_LITERAL },
    /* 232 */ { s_764, s_765, NULL, s_766, 12, 0, 0, CS_FLAG_LITERAL },
    /* 233 */ { s_767, s_768, NULL, s_769, 12, 0, 0, CS_FLAG_LITERAL },
    /* 234 */ { s_770, s_771, s_772, s_773, 12, 0, 0, CS_FLAG_LITERAL },
    /* 235 */ { s_774, s_775, s_776, s_777, 12, 0, 0, CS_FLAG_LITERAL },
    /* 236 */ { s_778, s_779, s_780, s_781, 12, 0, 0, CS_FLAG_LITERAL },
    /* 237 */ { s_782, s_783, NULL, s_784, 12, 0, 0, CS_FLAG_LITERAL },
    /* 238 */ { s_785, s_786, NULL, s_787, 12, 0, 0, CS_FLAG_LITERAL },
    /* 239 */ { s_444, s_788, s_789, s_790, 12, 0, 0, CS_FLAG_LITERAL },
    /* 240 */ { s_791, NULL, NULL, s_792, 13, 244, 2, 0 },
    /* 241 */ { s_793, NULL, s_794, s_795, 13, 246, 9, 0 },
    /* 242 */ { s_796, NULL, NULL, s_797, 13, 366, 4, 0 },
    /* 243 */ { s_798, NULL, NULL, s_799, 13, 398, 4, 0 },
    /* 244 */ { s_800, s_801, s_802, s_803, 240, 0, 0, 0 },
    /* 245 */ { s_804, s_805, s_806, s_807, 240, 0, 0, 0 },
    /* 246 */ { s_808, NULL, s_809, s_810, 241, 255, 8, 0 },
    /* 247 */ { s_811, NULL, s_812, s_813, 241, 263, 8, 0 },
    /* 248 */ { s_814, NULL, NULL, s_815, 241, 271, 24, 0 },
    /* 249 */ { s_816, NULL, NULL, s_817, 241, 295, 10, 0 },
    /* 250 */ { s_818, NULL, NULL, s_819, 241, 305, 6, 0 },
    /* 251 */ { s_820, NULL, NULL, s_821, 241, 311, 16, 0 },
    /* 252 */ { s_822, NULL, NULL, s_823, 241, 327, 10, 0 },
    /* 253 */ { s_824, NULL, NULL, s_825, 241, 337, 7, 0 },
    /* 254 */ { s_826, NULL, NULL, s_827, 241, 344, 22, 0 },
    /* 255 */ { s_828, s_427, s_829, s_830, 246, 0, 0, 0 },
    /* 256 */ { s_831, s_229, s_832, s_833, 246, 0, 0, 0 },
    /* 257 */ { s_834, s_835, s_836, s_837, 246, 0, 0, 0 },
    /* 258 */ { s_838, s_839, s_840, s_841, 246, 0, 0, 0 },
    /* 259 */ { s_842, s_843, NULL, s_844, 246, 0, 0, 0 },
    /* 260 */ { s_845, s_679, s_846, s_847, 246, 0, 0, 0 },
    /* 261 */ { s_848, s_675, s_849, s_850, 246, 0, 0, 0 },
    /* 262 */ { s_851, s_852, s_853, s_854, 246, 0, 0, 0 },
    /* 263 */ { s_855, s_856, s_857, s_858, 247, 0, 0, 0 },
    /* 264 */ { s_859, s_860, s_861, s_862, 247, 0, 0, 0 },
    /* 265 */ { s_863, s_864, s_865, s_866, 247, 0, 0, 0 },
    /* 266 */ { s_867, s_868, s_869, s_870, 247, 0, 0, 0 },
    /* 267 */ { s_871, s_872, s_873, s_874, 247, 0, 0, 0 },
    /* 268 */ { s_875, s_876, s_877, s_878, 247, 0, 0, 0 },
    /* 269 */ { s_879, s_880, s_881, s_882, 247, 0, 0, 0 },
    /* 270 */ { s_883, s_884, s_885, s_886, 247, 0, 0, 0 },
    /* 271 */ { s_887, s_249, NULL, s_888, 248, 0, 0, 0 },
    /* 272 */ { s_889, s_258, NULL, s_890, 248, 0, 0, 0 },
    /* 273 */ { s_891, s_252, NULL, s_892, 248, 0, 0, 0 },
    /* 274 */ { s_893, s_255, NULL, s_894, 248, 0, 0, 0 },
    /* 275 */ { s_895, s_896, NULL, s_897, 248, 0, 0, 0 },
    /* 276 */ { s_898, s_899, NULL, s_900, 248, 0, 0, 0 },
    /* 277 */ { s_901, s_902, NULL, s_903, 248, 0, 0, 0 },
    /* 278 */ { s_904, s_261, NULL, s_905, 248, 0, 0, 0 },
    /* 279 */ { s_906, s_907, s_908, s_909, 248, 0, 0, 0 },
    /* 280 */ { s_910, s_911, NULL, s_912, 248, 0, 0, 0 },
    /* 281 */ { s_913, s_914, NULL, s_912, 248, 0, 0, 0 },
    /* 282 */ { s_915, s_265, NULL, s_916, 248, 0, 0, 0 },
    /* 283 */ { s_917, s_918, NULL, s_916, 248, 0, 0, 0 },
    /* 284 */ { s_919, s_920, NULL, s_921, 248, 0, 0, 0 },
    /* 285 */ { s_922, s_387, NULL, s_923, 248, 0, 0, 0 },
    /* 286 */ { s_924, s_925, NULL, s_926, 248, 0, 0, CS_FLAG_LITERAL },
    /* 287 */ { s_927, s_612, NULL, s_928, 248, 0, 0, 0 },
    /* 288 */ { s_929, s_273, NULL, s_930, 248, 0, 0, 0 },
    /* 289 */ { s_931, s_276, NULL, s_932, 248, 0, 0, 0 },
    /* 290 */ { s_933, s_608, NULL, s_934, 248, 0, 0, 0 },
    /* 291 */ { s_935, s_936, NULL, s_937, 248, 0, 0, 0 },
    /* 292 */ { s_938, s_939, s_940, s_941, 248, 0, 0, 0 },
    /* 293 */ { s_942, s_943, s_944, s_945, 248, 0, 0, 0 },
    /* 294 */ { s_946, s_947, s_948, s_949, 248, 0, 0, 0 },
    /* 295 */ { s_950, s_951, s_952, s_953, 249, 0, 0, CS_FLAG_LITERAL },
    /* 296 */ { s_954, s_955, s_952, s_956, 249, 0, 0, CS_FLAG_LITERAL },
    /* 297 */ { s_957, s_958, NULL, s_959, 249, 0, 0, 0 },
    /* 298 */ { s_960, s_661, NULL, s_961, 249, 0, 0, 0 },
    /* 299 */ { s_962, s_501, NULL, s_963, 249, 0, 0, 0 },
    /* 300 */ { s_964, s_504, NULL, s_965, 249, 0, 0, 0 },
    /* 301 */ { s_966, s_967, s_968, s_969, 249, 0, 0, CS_FLAG_LITERAL },
    /* 302 */ { s_970, s_971, s_972, s_973, 249, 0, 0, CS_FLAG_LITERAL },
    /* 303 */ { s_974, s_445, NULL, s_975, 249, 0, 0, 0 },
    /* 304 */ { s_976, s_977, NULL, s_978, 249, 0, 0, 0 },
    /* 305 */ { s_979, s_980, s_981, s_982, 250, 0, 0, CS_FLAG_LITERAL },
    /* 306 */ { s_983, s_984, s_985, s_986, 250, 0, 0, CS_FLAG_LITERAL },
    /* 307 */ { s_987, s_988, s_989, s_990, 250, 0, 0, CS_FLAG_LITERAL },
    /* 308 */ { s_991, s_992, s_993, s_994, 250, 0, 0, CS_FLAG_LITERAL },
    /* 309 */ { s_995, s_996, s_997, s_998, 250, 0, 0, CS_FLAG_LITERAL },
    /* 310 */ { s_999, s_1000, NULL, s_1001, 250, 0, 0, CS_FLAG_LITERAL },
    /* 311 */ { s_1002, s_416, NULL, s_1003, 251, 0, 0, 0 },
    /* 312 */ { s_1004, s_419, NULL, s_1005, 251, 0, 0, 0 },
    /* 313 */ { s_1006, s_1007, NULL, s_1008, 251, 0, 0, 0 },
    /* 314 */ { s_1009, s_337, NULL, s_1010, 251, 0, 0, 0 },
    /* 315 */ { s_1011, s_441, NULL, s_1012, 251, 0, 0, 0 },
    /* 316 */ { s_1013, s_1014, NULL, s_1015, 251, 0, 0, 0 },
    /* 317 */ { s_1016, s_1017, NULL, s_1018, 251, 0, 0, 0 },
    /* 318 */ { s_1019, s_412, NULL, s_1020, 251, 0, 0, 0 },
    /* 319 */ { s_1021, s_438, NULL, s_1022, 251, 0, 0, 0 },
    /* 320 */ { s_1023, s_245, s_1024, s_1025, 251, 0, 0, 0 },
    /* 321 */ { s_1026, s_1027, NULL, s_1028, 251, 0, 0, 0 },
    /* 322 */ { s_1029, s_1030, NULL, s_1031, 251, 0, 0, 0 },
    /* 323 */ { s_1032, s_1033, NULL, s_1034, 251, 0, 0, 0 },
    /* 324 */ { s_1035, s_1036, NULL, s_1037, 251, 0, 0, 0 },
    /* 325 */ { s_1038, s_1039, s_1040, s_1041, 251, 0, 0, 0 },
    /* 326 */ { s_1042, s_1043, s_1040, s_1044, 251, 0, 0, 0 },
    /* 327 */ { s_1045, s_1046, NULL, s_1047, 252, 0, 0, CS_FLAG_LITERAL },
    /* 328 */ { s_1048, s_1049, NULL, s_1050, 252, 0, 0, CS_FLAG_LITERAL },
    /* 329 */ { s_1051, s_1052, NULL, s_1053, 252, 0, 0, CS_FLAG_LITERAL },
    /* 330 */ { s_1054, s_1055, NULL, s_1056, 252, 0, 0, CS_FLAG_LITERAL },
    /* 331 */ { s_1057, s_1058, NULL, s_1059, 252, 0, 0, CS_FLAG_LITERAL },
    /* 332 */ { s_1060, s_1061, NULL, s_1062, 252, 0, 0, CS_FLAG_LITERAL },
    /* 333 */ { s_1063, s_1064, NULL, s_1065, 252, 0, 0, CS_FLAG_LITERAL },
    /* 334 */ { s_1066, s_1067, s_1068, s_1069, 252, 0, 0, 0 },
    /* 335 */ { s_1070, s_340, NULL, s_1071, 252, 0, 0, 0 },
    /* 336 */ { s_1072, s_1073, s_1074, s_1075, 252, 0, 0, 0 },
    /* 337 */ { s_1076, s_1077, s_1078, s_1079, 253, 0, 0, CS_FLAG_LITERAL },
    /* 338 */ { s_1080, s_1081, s_1082, s_1083, 253, 0, 0, CS_FLAG_LITERAL },
    /* 339 */ { s_1084, s_1085, s_1086, s_1087, 253, 0, 0, CS_FLAG_LITERAL },
    /* 340 */ { s_1088, s_1089, NULL, s_1090, 253, 0, 0, CS_FLAG_LITERAL },
    /* 341 */ { s_1091, s_1092, s_1093, s_1094, 253, 0, 0, CS_FLAG_LITERAL },
    /* 342 */ { s_1095, s_1096, s_1097, s_1098, 253, 0, 0, CS_FLAG_LITERAL },
    /* 343 */ { s_1099, s_1100, NULL, s_1101, 253, 0, 0, CS_FLAG_LITERAL },
    /* 344 */ { s_1102, s_1103, NULL, s_1104, 254, 0, 0, CS_FLAG_LITERAL },
    /* 345 */ { s_1105, s_1106, NULL, s_1107, 254, 0, 0, CS_FLAG_LITERAL },
    /* 346 */ { s_1108, s_1109, NULL, s_1110, 254, 0, 0, CS_FLAG_LITERAL },
    /* 347 */ { s_1111, s_1112, NULL, s_1113, 254, 0, 0, CS_FLAG_LITERAL },
    /* 348 */ { s_1114, s_1115, NULL, s_1116, 254, 0, 0, CS_FLAG_LITERAL },
    /* 349 */ { s_1117, s_1118, NULL, s_1119, 254, 0, 0, CS_FLAG_LITERAL },
    /* 350 */ { s_1120, s_1121, s_1122, s_1123, 254, 0, 0, CS_FLAG_LITERAL },
    /* 351 */ { s_1124, s_1125, s_1126, s_1127, 254, 0, 0, CS_FLAG_LITERAL },
    /* 352 */ { s_1128, s_1129, s_1130, s_1131, 254, 0, 0, CS_FLAG_LITERAL },
    /* 353 */ { s_1132, s_1133, s_1134, s_1135, 254, 0, 0, CS_FLAG_LITERAL },
    /* 354 */ { s_1136, s_1137, s_1138, s_1139, 254, 0, 0, CS_FLAG_LITERAL },
    /* 355 */ { s_1140, s_1141, s_1142, s_1143, 254, 0, 0, CS_FLAG_LITERAL },
    /* 356 */ { s_1144, s_1145, s_1146, s_1147, 254, 0, 0, CS_FLAG_LITERAL },
    /* 357 */ { s_1148, s_1149, NULL, s_1150, 254, 0, 0, CS_FLAG_LITERAL },
    /* 358 */ { s_1151, s_1152, s_1153, s_1154, 254, 0, 0, CS_FLAG_LITERAL },
    /* 359 */ { s_1155, s_1156, s_1157, s_1158, 254, 0, 0, CS_FLAG_LITERAL },
    /* 360 */ { s_1159, s_1160, s_1161, s_1162, 254, 0, 0, CS_FLAG_LITERAL },
    /* 361 */ { s_1163, s_1164, s_1165, s_1166, 254, 0, 0, CS_FLAG_LITERAL },
    /* 362 */ { s_1167, s_1168, s_1169, s_1170, 254, 0, 0, CS_FLAG_LITERAL },
    /* 363 */ { s_1171, s_1172, s_1173, s_1174, 254, 0, 0, CS_FLAG_LITERAL },
    /* 364 */ { s_1175, s_1176, s_1177, s_1178, 254, 0, 0, CS_FLAG_LITERAL },
    /* 365 */ { s_1179, s_1180, s_1181, s_1182, 254, 0, 0, CS_FLAG_LITERAL },
    /* 366 */ { s_350, NULL, NULL, s_1183, 242, 370, 12, 0 },
    /* 367 */ { s_1184, NULL, NULL, s_1185, 242, 382, 8, 0 },
    /* 368 */ { s_1186, NULL, NULL, s_1187, 242, 390, 4, 0 },
    /* 369 */ { s_1188, NULL, NULL, s_1189, 242, 394, 4, 0 },
    /* 370 */ { s_1190, s_1191, s_1192, s_1193, 366, 0, 0, 0 },
    /* 371 */ { s_1194, s_1195, s_1196, s_1197, 366, 0, 0, 0 },
    /* 372 */ { s_1198, s_252, s_1199, s_1200, 366, 0, 0, 0 },
    /* 373 */ { s_1201, s_687, s_1202, s_1203, 366, 0, 0, 0 },
    /* 374 */ { s_1204, s_1205, s_1206, s_1207, 366, 0, 0, 0 },
    /* 375 */ { s_1208, s_1209, s_1210, s_1211, 366, 0, 0, CS_FLAG_LITERAL },
    /* 376 */ { s_1212, s_920, s_1213, s_1214, 366, 0, 0, 0 },
    /* 377 */ { s_1215, s_273, s_1216, s_1217, 366, 0, 0, 0 },
    /* 378 */ { s_1218, s_276, s_1219, s_1220, 366, 0, 0, 0 },
    /* 379 */ { s_1221, s_608, s_1222, s_1223, 366, 0, 0, 0 },
    /* 380 */ { s_1224, s_1225, s_1226, s_1227, 366, 0, 0, 0 },
    /* 381 */ { s_1228, s_1229, s_1230, s_1231, 366, 0, 0, 0 },
    /* 382 */ { s_1232, s_225, s_1077, s_1233, 367, 0, 0, 0 },
    /* 383 */ { s_1234, s_1235, s_1236, s_1237, 367, 0, 0, 0 },
    /* 384 */ { s_1238, s_1239, s_1240, s_1241, 367, 0, 0, 0 },
    /* 385 */ { s_1242, s_340, s_1243, s_1244, 367, 0, 0, 0 },
    /* 386 */ { s_1245, s_578, NULL, s_1246, 367, 0, 0, 0 },
    /* 387 */ { s_1247, s_245, NULL, s_1248, 367, 0, 0, 0 },
    /* 388 */ { s_1249, s_1250, s_1251, s_1252, 367, 0, 0, 0 },
    /* 389 */ { s_1253, s_498, s_1251, s_1254, 367, 0, 0, 0 },
    /* 390 */ { s_1255, s_406, s_1256, s_1257, 368, 0, 0, 0 },
    /* 391 */ { s_1258, s_1259, s_1260, s_1261, 368, 0, 0, 0 },
    /* 392 */ { s_1262, s_1263, s_1264, s_1265, 368, 0, 0, 0 },
    /* 393 */ { s_1266, s_1267, s_1268, s_1269, 368, 0, 0, 0 },
    /* 394 */ { s_1270, s_1271, s_1272, s_1273, 369, 0, 0, 0 },
    /* 395 */ { s_1274, s_1275, s_1276, s_1277, 369, 0, 0, 0 },
    /* 396 */ { s_1278, s_1279, s_1280, s_1281, 369, 0, 0, 0 },
    /* 397 */ { s_1282, s_1283, s_1284, s_1285, 369, 0, 0, 0 },
    /* 398 */ { s_6, NULL, NULL, s_1286, 243, 402, 5, 0 },
    /* 399 */ { s_1287, NULL, NULL, s_1288, 243, 407, 4, 0 },
    /* 400 */ { s_1289, NULL, NULL, s_1290, 243, 411, 4, 0 },
    /* 401 */ { s_1291, NULL, NULL, s_1292, 243, 415, 1, 0 },
    /* 402 */ { s_1293, s_1294, s_1295, s_1296, 398, 0, 0, 0 },
    /* 403 */ { s_1297, s_1298, s_1299, s_1300, 398, 0, 0, 0 },
    /* 404 */ { s_1301, s_1302, s_1303, s_1304, 398, 0, 0, 0 },
    /* 405 */ { s_1305, s_1306, s_1307, s_1308, 398, 0, 0, 0 },
    /* 406 */ { s_1309, s_1310, s_1311, s_1312, 398, 0, 0, 0 },
    /* 407 */ { s_1313, s_1314, s_1315, s_1316, 399, 0, 0, 0 },
    /* 408 */ { s_1317, s_1318, s_1319, s_1320, 399, 0, 0, 0 },
    /* 409 */ { s_1321, s_1322, s_1323, s_1324, 399, 0, 0, 0 },
    /* 410 */ { s_1325, s_1326, s_1327, s_1328, 399, 0, 0, 0 },
    /* 411 */ { s_1329, s_1330, s_1331, s_1332, 400, 0, 0, 0 },
    /* 412 */ { s_1333, s_1334, s_1335, s_1336, 400, 0, 0, 0 },
    /* 413 */ { s_1337, s_1338, s_1339, s_1340, 400, 0, 0, 0 },
    /* 414 */ { s_1341, s_1342, s_1343, s_1344, 400, 0, 0, 0 },
    /* 415 */ { s_1345, s_1346, s_1347, s_1348, 401, 0, 0, 0 },
    /* 416 */ { s_1349, NULL, NULL, s_1350, 14, 422, 3, 0 },
    /* 417 */ { s_1351, NULL, NULL, s_1352, 14, 425, 30, 0 },
    /* 418 */ { s_1353, NULL, NULL, s_1354, 14, 455, 17, 0 },
    /* 419 */ { s_1355, NULL, NULL, s_1356, 14, 472, 3, 0 },
    /* 420 */ { s_1357, NULL, NULL, s_1358, 14, 475, 3, 0 },
    /* 421 */ { s_1359, NULL, NULL, s_1360, 14, 478, 4, 0 },
    /* 422 */ { s_1361, s_245, NULL, s_1362, 416, 0, 0, 0 },
    /* 423 */ { s_1363, s_567, NULL, s_1364, 416, 0, 0, 0 },
    /* 424 */ { s_1365, s_564, NULL, s_1366, 416, 0, 0, 0 },
    /* 425 */ { s_1367, s_495, NULL, s_1368, 417, 0, 0, 0 },
    /* 426 */ { s_1369, s_434, NULL, s_1370, 417, 0, 0, 0 },
    /* 427 */ { s_1371, s_427, NULL, s_1372, 417, 0, 0, 0 },
    /* 428 */ { s_1373, s_911, NULL, s_1374, 417, 0, 0, 0 },
    /* 429 */ { s_1375, s_229, NULL, s_1376, 417, 0, 0, 0 },
    /* 430 */ { s_1377, s_252, NULL, s_1378, 417, 0, 0, 0 },
    /* 431 */ { s_1379, s_255, NULL, s_1380, 417, 0, 0, 0 },
    /* 432 */ { s_1381, s_380, NULL, s_1382, 417, 0, 0, 0 },
    /* 433 */ { s_1383, s_376, NULL, s_1384, 417, 0, 0, 0 },
    /* 434 */ { s_636, s_637, NULL, s_1385, 417, 0, 0, 0 },
    /* 435 */ { s_633, s_387, NULL, s_1386, 417, 0, 0, 0 },
    /* 436 */ { s_1387, s_258, s_1388, s_1389, 417, 0, 0, 0 },
    /* 437 */ { s_1390, s_702, NULL, s_1391, 417, 0, 0, 0 },
    /* 438 */ { s_728, s_222, NULL, s_1392, 417, 0, 0, 0 },
    /* 439 */ { s_1393, s_507, NULL, s_1394, 417, 0, 0, 0 },
    /* 440 */ { s_1395, s_557, s_1396, s_1397, 417, 0, 0, 0 },
    /* 441 */ { s_1006, s_1007, NULL, s_1398, 417, 0, 0, 0 },
    /* 442 */ { s_1399, s_237, NULL, s_1400, 417, 0, 0, 0 },
    /* 443 */ { s_1401, s_241, s_1402, s_1403, 417, 0, 0, 0 },
    /* 444 */ { s_1099, s_412, NULL, s_1404, 417, 0, 0, 0 },
    /* 445 */ { s_1405, s_390, NULL, s_1406, 417, 0, 0, 0 },
    /* 446 */ { s_1407, s_1408, NULL, s_1409, 417, 0, 0, 0 },
    /* 447 */ { s_1410, s_715, NULL, s_1411, 417, 0, 0, 0 },
    /* 448 */ { s_1412, s_1413, NULL, s_1414, 417, 0, 0, 0 },
    /* 449 */ { s_1415, s_1416, NULL, s_1417, 417, 0, 0, 0 },
    /* 450 */ { s_1418, s_1419, s_1420, s_1421, 417, 0, 0, CS_FLAG_LITERAL },
    /* 451 */ { s_1422, s_1423, s_1424, s_1425, 417, 0, 0, 0 },
    /* 452 */ { s_1426, s_835, NULL, s_1427, 417, 0, 0, 0 },
    /* 453 */ { s_1428, s_1429, NULL, s_1430, 417, 0, 0, 0 },
    /* 454 */ { s_1431, s_498, NULL, s_1432, 417, 0, 0, 0 },
    /* 455 */ { s_1433, s_1434, s_1435, s_1436, 418, 0, 0, 0 },
    /* 456 */ { s_1437, s_1438, s_1439, s_1440, 418, 0, 0, 0 },
    /* 457 */ { s_1441, s_1442, s_1443, s_1444, 418, 0, 0, 0 },
    /* 458 */ { s_1445, s_1446, s_1447, s_1448, 418, 0, 0, 0 },
    /* 459 */ { s_1449, s_472, s_638, s_1450, 418, 0, 0, 0 },
    /* 460 */ { s_1451, s_715, s_634, s_1452, 418, 0, 0, 0 },
    /* 461 */ { s_1453, s_1205, NULL, s_1454, 418, 0, 0, 0 },
    /* 462 */ { s_1455, s_273, NULL, s_1456, 418, 0, 0, 0 },
    /* 463 */ { s_1457, s_1458, NULL, s_1459, 418, 0, 0, 0 },
    /* 464 */ { s_1460, s_1461, NULL, s_1462, 418, 0, 0, 0 },
    /* 465 */ { s_1463, s_1464, NULL, s_1465, 418, 0, 0, 0 },
    /* 466 */ { s_1466, s_1225, NULL, s_1467, 418, 0, 0, 0 },
    /* 467 */ { s_1468, s_1469, NULL, s_1470, 418, 0, 0, 0 },
    /* 468 */ { s_1471, s_1472, NULL, s_1473, 418, 0, 0, 0 },
    /* 469 */ { s_1474, s_1475, NULL, s_1476, 418, 0, 0, 0 },
    /* 470 */ { s_1477, s_406, s_1478, s_1479, 418, 0, 0, 0 },
    /* 471 */ { s_1480, s_1259, s_1481, s_1482, 418, 0, 0, 0 },
    /* 472 */ { s_1483, s_252, NULL, s_1484, 419, 0, 0, 0 },
    /* 473 */ { s_1485, s_255, NULL, s_1486, 419, 0, 0, 0 },
    /* 474 */ { s_1487, s_225, NULL, s_1488, 419, 0, 0, 0 },
    /* 475 */ { s_1489, s_252, NULL, s_1490, 420, 0, 0, 0 },
    /* 476 */ { s_1491, s_255, NULL, s_1492, 420, 0, 0, 0 },
    /* 477 */ { s_1493, s_225, NULL, s_1494, 420, 0, 0, 0 },
    /* 478 */ { s_1495, s_252, NULL, s_1496, 421, 0, 0, 0 },
    /* 479 */ { s_1497, s_255, NULL, s_1498, 421, 0, 0, 0 },
    /* 480 */ { s_1499, s_380, NULL, s_1500, 421, 0, 0, 0 },
    /* 481 */ { s_1501, s_376, NULL, s_1502, 421, 0, 0, 0 },
    /* 482 */ { s_1503, NULL, NULL, s_1504, 1, 484, 5, 0 },
    /* 483 */ { s_1505, NULL, NULL, s_1506, 1, 519, 5, 0 },
    /* 484 */ { s_1507, NULL, NULL, s_1508, 482, 489, 5, 0 },
    /* 485 */ { s_1509, NULL, NULL, s_1510, 482, 494, 7, 0 },
    /* 486 */ { s_1511, NULL, NULL, s_1512, 482, 501, 7, 0 },
    /* 487 */ { s_1513, NULL, NULL, s_1514, 482, 508, 5, 0 },
    /* 488 */ { s_1515, NULL, NULL, s_1516, 482, 513, 6, 0 },
    /* 489 */ { s_1517, s_1518, NULL, s_1519, 484, 0, 0, 0 },
    /* 490 */ { s_1520, s_1521, NULL, s_1522, 484, 0, 0, 0 },
    /* 491 */ { s_1523, s_1229, NULL, s_1524, 484, 0, 0, 0 },
    /* 492 */ { s_1525, s_1526, NULL, s_1527, 484, 0, 0, 0 },
    /* 493 */ { s_1528, s_1529, s_1530, s_1531, 484, 0, 0, 0 },
    /* 494 */ { s_1532, s_1533, NULL, s_1534, 485, 0, 0, 0 },
    /* 495 */ { s_1535, s_1536, NULL, s_1537, 485, 0, 0, 0 },
    /* 496 */ { s_1538, s_1539, NULL, s_1540, 485, 0, 0, 0 },
    /* 497 */ { s_1541, s_1542, NULL, s_1543, 485, 0, 0, 0 },
    /* 498 */ { s_1544, s_1545, NULL, s_1546, 485, 0, 0, 0 },
    /* 499 */ { s_1547, s_1548, NULL, s_1549, 485, 0, 0, 0 },
    /* 500 */ { s_1550, s_1551, s_1552, s_1553, 485, 0, 0, 0 },
    /* 501 */ { s_1554, s_1555, NULL, s_1556, 486, 0, 0, 0 },
    /* 502 */ { s_1557, s_1558, NULL, s_1559, 486, 0, 0, 0 },
    /* 503 */ { s_1560, s_1561, NULL, s_1562, 486, 0, 0, 0 },
    /* 504 */ { s_1563, s_1564, NULL, s_1565, 486, 0, 0, 0 },
    /* 505 */ { s_1566, s_1567, NULL, s_1568, 486, 0, 0, 0 },
    /* 506 */ { s_1569, s_1570, NULL, s_1571, 486, 0, 0, 0 },
    /* 507 */ { s_1572, s_1573, s_1574, s_1575, 486, 0, 0, 0 },
    /* 508 */ { s_1576, s_1577, s_1578, s_1579, 487, 0, 0, 0 },
    /* 509 */ { s_1580, s_1581, s_1582, s_1583, 487, 0, 0, 0 },
    /* 510 */ { s_1584, s_1585, NULL, s_1586, 487, 0, 0, 0 },
    /* 511 */ { s_1587, s_1588, NULL, s_1589, 487, 0, 0, 0 },
    /* 512 */ { s_1590, s_1591, NULL, s_1592, 487, 0, 0, 0 },
    /* 513 */ { s_1593, s_1594, NULL, s_1595, 488, 0, 0, 0 },
    /* 514 */ { s_1596, s_245, s_1597, s_1598, 488, 0, 0, 0 },
    /* 515 */ { s_1599, s_438, s_1597, s_1600, 488, 0, 0, 0 },
    /* 516 */ { s_1601, s_492, s_1597, s_1602, 488, 0, 0, 0 },
    /* 517 */ { s_1603, s_1442, s_1597, s_1604, 488, 0, 0, 0 },
    /* 518 */ { s_1605, s_1606, s_1597, s_1607, 488, 0, 0, 0 },
    /* 519 */ { s_1608, NULL, NULL, s_1609, 483, 524, 5, 0 },
    /* 520 */ { s_1610, NULL, NULL, s_1611, 483, 529, 4, 0 },
    /* 521 */ { s_1612, NULL, NULL, s_1613, 483, 533, 7, 0 },
    /* 522 */ { s_1614, NULL, NULL, s_1615, 483, 540, 6, 0 },
    /* 523 */ { s_1616, NULL, NULL, s_1617, 483, 546, 8, 0 },
    /* 524 */ { s_1618, s_1619, NULL, s_1620, 519, 0, 0, 0 },
    /* 525 */ { s_1621, s_1622, NULL, s_1623, 519, 0, 0, 0 },
    /* 526 */ { s_1624, s_1625, NULL, s_1626, 519, 0, 0, 0 },
    /* 527 */ { s_1627, s_1628, s_1629, s_1630, 519, 0, 0, 0 },
    /* 528 */ { s_1631, s_1632, s_1633, s_1634, 519, 0, 0, 0 },
    /* 529 */ { s_1635, s_1636, NULL, s_1637, 520, 0, 0, 0 },
    /* 530 */ { s_1638, s_1639, NULL, s_1640, 520, 0, 0, 0 },
    /* 531 */ { s_1641, s_1642, NULL, s_1643, 520, 0, 0, 0 },
    /* 532 */ { s_1644, s_1645, NULL, s_1646, 520, 0, 0, 0 },
    /* 533 */ { s_1647, s_1648, NULL, s_1649, 521, 0, 0, 0 },
    /* 534 */ { s_1650, s_1651, NULL, s_1652, 521, 0, 0, 0 },
    /* 535 */ { s_1653, s_1654, NULL, s_1655, 521, 0, 0, 0 },
    /* 536 */ { s_1656, s_1657, NULL, s_1658, 521, 0, 0, 0 },
    /* 537 */ { s_1659, s_1660, NULL, s_1661, 521, 0, 0, 0 },
    /* 538 */ { s_1662, s_1663, NULL, s_1664, 521, 0, 0, 0 },
    /* 539 */ { s_1665, s_1666, s_1667, s_1668, 521, 0, 0, 0 },
    /* 540 */ { s_1669, s_1670, NULL, s_1671, 522, 0, 0, 0 },
    /* 541 */ { s_1672, s_1673, NULL, s_1674, 522, 0, 0, 0 },
    /* 542 */ { s_1675, s_1676, NULL, s_1677, 522, 0, 0, 0 },
    /* 543 */ { s_1678, s_1679, NULL, s_1680, 522, 0, 0, 0 },
    /* 544 */ { s_1681, s_1628, s_1682, s_1683, 522, 0, 0, 0 },
    /* 545 */ { s_1684, s_1632, s_1685, s_1686, 522, 0, 0, 0 },
    /* 546 */ { s_1687, s_1688, NULL, s_1689, 523, 0, 0, 0 },
    /* 547 */ { s_1690, s_1691, NULL, s_1692, 523, 0, 0, 0 },
    /* 548 */ { s_1693, s_1694, NULL, s_1695, 523, 0, 0, 0 },
    /* 549 */ { s_1696, s_1697, NULL, s_1698, 523, 0, 0, 0 },
    /* 550 */ { s_1699, s_1700, NULL, s_1701, 523, 0, 0, 0 },
    /* 551 */ { s_1702, s_1703, NULL, s_1704, 523, 0, 0, 0 },
    /* 552 */ { s_1705, s_1706, NULL, s_1707, 523, 0, 0, 0 },
    /* 553 */ { s_1708, s_1709, s_1710, s_1711, 523, 0, 0, 0 },
    /* 554 */ { s_1712, NULL, NULL, s_1713, 2, 555, 5, 0 },
    /* 555 */ { s_1714, NULL, NULL, s_1715, 554, 560, 1, 0 },
    /* 556 */ { s_1716, NULL, NULL, s_1717, 554, 561, 1, 0 },
    /* 557 */ { s_1718, NULL, NULL, s_1719, 554, 562, 1, 0 },
    /* 558 */ { s_1720, NULL, NULL, s_1721, 554, 563, 1, 0 },
    /* 559 */ { s_1722, NULL, NULL, s_1723, 554, 564, 5, 0 },
    /* 560 */ { s_1724, s_1263, NULL, s_1725, 555, 0, 0, 0 },
    /* 561 */ { s_1726, s_1727, s_1728, s_1729, 556, 0, 0, 0 },
    /* 562 */ { s_1730, s_1731, s_1732, s_1733, 557, 0, 0, 0 },
    /* 563 */ { s_1734, s_1735, s_1736, s_1737, 558, 0, 0, 0 },
    /* 564 */ { s_1738, s_1739, NULL, s_1740, 559, 0, 0, 0 },
    /* 565 */ { s_1741, s_1742, NULL, s_1743, 559, 0, 0, 0 },
    /* 566 */ { s_1744, s_1745, s_1746, s_1747, 559, 0, 0, 0 },
    /* 567 */ { s_1748, s_1749, NULL, s_1750, 559, 0, 0, 0 },
    /* 568 */ { s_1751, s_1752, NULL, s_1753, 559, 0, 0, 0 },
    /* 569 */ { s_1754, NULL, NULL, s_1755, 3, 570, 1, 0 },
    /* 570 */ { s_1756, NULL, s_1757, s_1758, 569, 571, 13, 0 },
    /* 571 */ { s_1759, s_1760, s_1761, s_1762, 570, 0, 0, CS_FLAG_LITERAL },
    /* 572 */ { s_1763, s_1764, s_1765, s_1766, 570, 0, 0, CS_FLAG_LITERAL },
    /* 573 */ { s_1767, s_1768, NULL, s_1769, 570, 0, 0, CS_FLAG_LITERAL },
    /* 574 */ { s_1770, s_1771, NULL, s_1772, 570, 0, 0, CS_FLAG_LITERAL },
    /* 575 */ { s_1773, s_1774, s_1775, s_1776, 570, 0, 0, CS_FLAG_LITERAL },
    /* 576 */ { s_1777, s_1778, s_1779, s_1780, 570, 0, 0, CS_FLAG_LITERAL },
    /* 577 */ { s_1781, s_1782, s_1783, s_1784, 570, 0, 0, CS_FLAG_LITERAL },
    /* 578 */ { s_1785, s_1786, s_1787, s_1788, 570, 0, 0, CS_FLAG_LITERAL },
    /* 579 */ { s_1789, s_1790, s_1791, s_1792, 570, 0, 0, CS_FLAG_LITERAL },
    /* 580 */ { s_1793, s_1794, s_1795, s_1796, 570, 0, 0, CS_FLAG_LITERAL },
    /* 581 */ { s_1797, s_1798, NULL, s_1799, 570, 0, 0, CS_FLAG_LITERAL },
    /* 582 */ { s_1800, s_1801, NULL, s_1802, 570, 0, 0, CS_FLAG_LITERAL },
    /* 583 */ { s_1803, s_1804, s_1805, s_1806, 570, 0, 0, CS_FLAG_LITERAL },
    /* 584 */ { s_1807, NULL, NULL, s_1808, 4, 585, 6, 0 },
    /* 585 */ { s_1809, NULL, NULL, s_1810, 584, 591, 7, 0 },
    /* 586 */ { s_1811, NULL, NULL, s_1812, 584, 598, 12, 0 },
    /* 587 */ { s_1813, NULL, NULL, s_1814, 584, 610, 5, 0 },
    /* 588 */ { s_1815, NULL, NULL, s_1816, 584, 615, 3, 0 },
    /* 589 */ { s_1817, NULL, NULL, s_1818, 584, 618, 4, 0 },
    /* 590 */ { s_1819, NULL, NULL, s_1820, 584, 622, 4, 0 },
    /* 591 */ { s_1821, s_1822, s_1823, s_1824, 585, 0, 0, CS_FLAG_LITERAL },
    /* 592 */ { s_1825, s_498, s_1826, s_1827, 585, 0, 0, CS_FLAG_LITERAL },
    /* 593 */ { s_1828, s_1829, NULL, s_1830, 585, 0, 0, CS_FLAG_LITERAL },
    /* 594 */ { s_1831, s_958, NULL, s_1832, 585, 0, 0, CS_FLAG_LITERAL },
    /* 595 */ { s_1833, s_1834, s_1835, s_1836, 585, 0, 0, CS_FLAG_LITERAL },
    /* 596 */ { s_1837, s_1838, s_1839, s_1840, 585, 0, 0, CS_FLAG_LITERAL },
    /* 597 */ { s_1841, s_1842, s_1843, s_1844, 585, 0, 0, CS_FLAG_LITERAL },
    /* 598 */ { s_1845, s_441, NULL, s_1846, 586, 0, 0, CS_FLAG_LITERAL },
    /* 599 */ { s_1847, s_1848, NULL, s_1849, 586, 0, 0, CS_FLAG_LITERAL },
    /* 600 */ { s_1850, s_1851, NULL, s_1852, 586, 0, 0, CS_FLAG_LITERAL },
    /* 601 */ { s_1853, s_1854, s_1855, s_1856, 586, 0, 0, CS_FLAG_LITERAL },
    /* 602 */ { s_1857, s_1858, NULL, s_1859, 586, 0, 0, CS_FLAG_LITERAL },
    /* 603 */ { s_1860, s_1861, s_1862, s_1863, 586, 0, 0, CS_FLAG_LITERAL },
    /* 604 */ { s_1864, s_1865, NULL, s_1866, 586, 0, 0, CS_FLAG_LITERAL },
    /* 605 */ { s_1867, s_1868, s_1869, s_1870, 586, 0, 0, CS_FLAG_LITERAL },
    /* 606 */ { s_1871, s_1872, NULL, s_1873, 586, 0, 0, CS_FLAG_LITERAL },
    /* 607 */ { s_1874, s_899, NULL, s_1875, 586, 0, 0, CS_FLAG_LITERAL },
    /* 608 */ { s_901, s_902, NULL, s_1876, 586, 0, 0, CS_FLAG_LITERAL },
    /* 609 */ { s_1877, s_1878, s_1879, s_1880, 586, 0, 0, CS_FLAG_LITERAL },
    /* 610 */ { s_1881, s_1882, s_1883, s_1884, 587, 0, 0, CS_FLAG_LITERAL },
    /* 611 */ { s_1885, s_1886, s_1887, s_1888, 587, 0, 0, CS_FLAG_LITERAL },
    /* 612 */ { s_1889, s_1890, s_1891, s_1892, 587, 0, 0, CS_FLAG_LITERAL },
    /* 613 */ { s_1893, s_1894, s_1895, s_1896, 587, 0, 0, CS_FLAG_LITERAL },
    /* 614 */ { s_1897, s_1898, s_1899, s_1900, 587, 0, 0, CS_FLAG_LITERAL },
    /* 615 */ { s_1901, s_637, s_1902, s_1903, 588, 0, 0, CS_FLAG_LITERAL },
    /* 616 */ { s_1904, s_702, s_1905, s_1906, 588, 0, 0, CS_FLAG_LITERAL },
    /* 617 */ { s_1907, s_1908, NULL, s_1909, 588, 0, 0, CS_FLAG_LITERAL },
    /* 618 */ { s_1910, s_1911, NULL, s_1912, 589, 0, 0, CS_FLAG_LITERAL },
    /* 619 */ { s_1913, s_1914, NULL, s_1915, 589, 0, 0, CS_FLAG_LITERAL },
    /* 620 */ { s_1916, s_1917, s_1918, s_1919, 589, 0, 0, CS_FLAG_LITERAL },
    /* 621 */ { s_1920, s_1921, s_1922, s_1923, 589, 0, 0, CS_FLAG_LITERAL },
    /* 622 */ { s_1924, s_1925, NULL, s_1926, 590, 0, 0, CS_FLAG_LITERAL },
    /* 623 */ { s_1927, s_1928, NULL, s_1929, 590, 0, 0, CS_FLAG_LITERAL },
    /* 624 */ { s_1930, s_1931, NULL, s_1932, 590, 0, 0, CS_FLAG_LITERAL },
    /* 625 */ { s_1933, s_1934, NULL, s_1935, 590, 0, 0, CS_FLAG_LITERAL },
    /* 626 */ { s_1936, NULL, NULL, s_1937, 5, 628, 2, 0 },
    /* 627 */ { s_1938, NULL, s_1939, s_1940, 5, 647, 2, 0 },
    /* 628 */ { s_1941, NULL, NULL, s_1942, 626, 630, 7, 0 },
    /* 629 */ { s_1943, NULL, NULL, s_1944, 626, 637, 10, 0 },
    /* 630 */ { s_1945, s_1946, s_1947, s_1948, 628, 0, 0, 0 },
    /* 631 */ { s_1949, s_1950, s_1951, s_1952, 628, 0, 0, 0 },
    /* 632 */ { s_1953, s_1954, s_1955, s_1956, 628, 0, 0, 0 },
    /* 633 */ { s_1957, s_1958, s_1959, s_1960, 628, 0, 0, 0 },
    /* 634 */ { s_1961, s_1962, s_1963, s_1964, 628, 0, 0, 0 },
    /* 635 */ { s_1965, s_1966, s_1967, s_1968, 628, 0, 0, 0 },
    /* 636 */ { s_1969, s_1970, s_1971, s_1972, 628, 0, 0, 0 },
    /* 637 */ { s_1973, s_245, s_1974, s_1975, 629, 0, 0, 0 },
    /* 638 */ { s_1976, s_452, s_1977, s_1978, 629, 0, 0, 0 },
    /* 639 */ { s_1979, s_1980, s_1981, s_1982, 629, 0, 0, 0 },
    /* 640 */ { s_1983, s_564, s_1984, s_1985, 629, 0, 0, 0 },
    /* 641 */ { s_1986, s_225, s_1987, s_1988, 629, 0, 0, 0 },
    /* 642 */ { s_1989, s_1990, s_1991, s_1992, 629, 0, 0, 0 },
    /* 643 */ { s_1993, s_1994, s_1995, s_1996, 629, 0, 0, 0 },
    /* 644 */ { s_1997, s_1998, s_1999, s_2000, 629, 0, 0, 0 },
    /* 645 */ { s_2001, s_2002, s_2003, s_2004, 629, 0, 0, 0 },
    /* 646 */ { s_2005, s_2006, s_2007, s_2008, 629, 0, 0, 0 },
    /* 647 */ { s_2009, NULL, NULL, s_2010, 627, 649, 9, 0 },
    /* 648 */ { s_2011, NULL, s_2012, s_2013, 627, 658, 4, 0 },
    /* 649 */ { s_2014, s_2015, s_2016, s_2017, 647, 0, 0, CS_FLAG_PLOOPY_BTN | (0u << CS_PLOOPY_BTN_SHIFT) },
    /* 650 */ { s_2018, s_2019, s_2020, s_2021, 647, 0, 0, CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 651 */ { s_2022, s_2023, s_2024, s_2025, 647, 0, 0, CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 652 */ { s_2026, s_2027, s_2028, s_2029, 647, 0, 0, CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 653 */ { s_2030, s_2031, s_2032, s_2033, 647, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (2u << CS_PLOOPY_BTN_SHIFT) },
    /* 654 */ { s_2034, s_2035, s_2036, s_2037, 647, 0, 0, CS_FLAG_PLOOPY_BTN | (3u << CS_PLOOPY_BTN_SHIFT) },
    /* 655 */ { s_2038, s_2039, NULL, s_2040, 647, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (4u << CS_PLOOPY_BTN_SHIFT) },
    /* 656 */ { s_2041, s_2042, NULL, s_2043, 647, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (5u << CS_PLOOPY_BTN_SHIFT) },
    /* 657 */ { s_2044, s_2045, s_2046, s_2047, 647, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (5u << CS_PLOOPY_BTN_SHIFT) },
    /* 658 */ { s_2048, s_2049, s_2050, s_2051, 648, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 659 */ { s_2052, s_2053, s_2054, s_2055, 648, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (2u << CS_PLOOPY_BTN_SHIFT) },
    /* 660 */ { s_2056, s_2057, s_2058, s_2059, 648, 0, 0, CS_FLAG_PLOOPY_BTN | (0u << CS_PLOOPY_BTN_SHIFT) },
    /* 661 */ { s_2060, s_2061, s_2062, s_2063, 648, 0, 0, CS_FLAG_PLOOPY_BTN | (3u << CS_PLOOPY_BTN_SHIFT) },
    /* 662 */ { s_2064, NULL, NULL, s_2065, 6, 668, 13, 0 },
    /* 663 */ { s_2066, NULL, NULL, s_2067, 6, 681, 3, 0 },
    /* 664 */ { s_2068, NULL, NULL, s_2069, 6, 684, 4, 0 },
    /* 665 */ { s_2070, NULL, NULL, s_2071, 6, 688, 8, 0 },
    /* 666 */ { s_2072, NULL, NULL, s_2073, 6, 696, 11, 0 },
    /* 667 */ { s_2074, NULL, s_2075, s_2076, 6, 707, 14, 0 },
    /* 668 */ { s_2077, s_2078, NULL, s_2079, 662, 0, 0, 0 },
    /* 669 */ { s_2080, s_2081, s_2082, s_2083, 662, 0, 0, 0 },
    /* 670 */ { s_2084, s_2085, s_2086, s_2087, 662, 0, 0, 0 },
    /* 671 */ { s_2088, s_2089, NULL, s_2090, 662, 0, 0, 0 },
    /* 672 */ { s_2091, s_2092, NULL, s_2093, 662, 0, 0, 0 },
    /* 673 */ { s_2094, s_2095, NULL, s_2096, 662, 0, 0, 0 },
    /* 674 */ { s_2097, s_2098, NULL, s_2099, 662, 0, 0, 0 },
    /* 675 */ { s_2100, s_2101, NULL, s_2102, 662, 0, 0, 0 },
    /* 676 */ { s_2103, s_2104, s_2105, s_2106, 662, 0, 0, 0 },
    /* 677 */ { s_2107, s_2108, s_2109, s_2110, 662, 0, 0, 0 },
    /* 678 */ { s_2111, s_2112, NULL, s_2113, 662, 0, 0, 0 },
    /* 679 */ { s_2114, s_2115, NULL, s_2116, 662, 0, 0, 0 },
    /* 680 */ { s_2117, s_2118, s_2119, s_2120, 662, 0, 0, 0 },
    /* 681 */ { s_2121, s_2122, NULL, s_2123, 663, 0, 0, 0 },
    /* 682 */ { s_2034, s_2124, NULL, s_2125, 663, 0, 0, 0 },
    /* 683 */ { s_2126, s_2127, s_2128, s_2129, 663, 0, 0, 0 },
    /* 684 */ { s_1993, s_2130, s_2131, s_2132, 664, 0, 0, 0 },
    /* 685 */ { s_2133, s_2134, s_2135, s_2136, 664, 0, 0, CS_FLAG_LITERAL },
    /* 686 */ { s_2137, s_2138, NULL, s_2139, 664, 0, 0, 0 },
    /* 687 */ { s_2140, s_2141, s_2142, s_2143, 664, 0, 0, 0 },
    /* 688 */ { s_2144, s_2145, NULL, s_2146, 665, 0, 0, 0 },
    /* 689 */ { s_2147, s_2148, NULL, s_2149, 665, 0, 0, 0 },
    /* 690 */ { s_2150, s_2151, NULL, s_2152, 665, 0, 0, 0 },
    /* 691 */ { s_2153, s_2154, NULL, s_2155, 665, 0, 0, 0 },
    /* 692 */ { s_2156, s_2157, NULL, s_2158, 665, 0, 0, 0 },
    /* 693 */ { s_2159, s_2160, NULL, s_2161, 665, 0, 0, 0 },
    /* 694 */ { s_2162, s_2163, NULL, s_2164, 665, 0, 0, 0 },
    /* 695 */ { s_2165, s_233, s_2166, s_2167, 665, 0, 0, 0 },
    /* 696 */ { s_1006, s_2168, NULL, s_2169, 666, 0, 0, 0 },
    /* 697 */ { s_1009, s_2170, NULL, s_2171, 666, 0, 0, 0 },
    /* 698 */ { s_2172, s_801, NULL, s_2173, 666, 0, 0, 0 },
    /* 699 */ { s_2174, s_2175, NULL, s_2176, 666, 0, 0, 0 },
    /* 700 */ { s_2177, s_2178, NULL, s_2179, 666, 0, 0, 0 },
    /* 701 */ { s_2180, s_2181, NULL, s_2182, 666, 0, 0, 0 },
    /* 702 */ { s_2183, s_2184, NULL, s_2185, 666, 0, 0, 0 },
    /* 703 */ { s_1463, s_2186, NULL, s_2187, 666, 0, 0, 0 },
    /* 704 */ { s_1466, s_2188, NULL, s_2189, 666, 0, 0, 0 },
    /* 705 */ { s_2190, s_2191, NULL, s_2192, 666, 0, 0, 0 },
    /* 706 */ { s_2193, s_2194, NULL, s_2195, 666, 0, 0, 0 },
    /* 707 */ { s_2196, s_2197, s_2198, s_2199, 667, 0, 0, 0 },
    /* 708 */ { s_2200, s_2201, s_2202, s_2203, 667, 0, 0, 0 },
    /* 709 */ { s_2204, s_2205, s_2206, s_2207, 667, 0, 0, 0 },
    /* 710 */ { s_2208, s_2209, s_2210, s_2211, 667, 0, 0, 0 },
    /* 711 */ { s_2212, s_2213, NULL, s_2214, 667, 0, 0, 0 },
    /* 712 */ { s_2215, s_2216, NULL, s_2217, 667, 0, 0, 0 },
    /* 713 */ { s_2218, s_2219, NULL, s_2220, 667, 0, 0, 0 },
    /* 714 */ { s_2221, s_2222, NULL, s_2223, 667, 0, 0, 0 },
    /* 715 */ { s_2224, s_2225, NULL, s_2226, 667, 0, 0, 0 },
    /* 716 */ { s_2227, s_2228, s_2229, s_2230, 667, 0, 0, 0 },
    /* 717 */ { s_2231, s_2232, NULL, s_2233, 667, 0, 0, 0 },
    /* 718 */ { s_2234, s_2235, NULL, s_2236, 667, 0, 0, 0 },
    /* 719 */ { s_1961, s_2237, s_2238, s_2239, 667, 0, 0, 0 },
    /* 720 */ { s_2240, s_2241, s_2242, s_2243, 667, 0, 0, 0 },
    /* 721 */ { s_2244, NULL, NULL, s_2245, 7, 723, 4, 0 },
    /* 722 */ { s_2246, NULL, NULL, s_2247, 7, 767, 5, 0 },
    /* 723 */ { s_2248, NULL, NULL, s_2249, 721, 727, 14, 0 },
    /* 724 */ { s_2250, NULL, NULL, s_2251, 721, 741, 11, 0 },
    /* 725 */ { s_2252, NULL, NULL, s_2253, 721, 752, 9, 0 },
    /* 726 */ { s_2254, NULL, NULL, s_2255, 721, 761, 6, 0 },
    /* 727 */ { s_2256, s_2257, s_2258, s_2259, 723, 0, 0, 0 },
    /* 728 */ { s_2260, s_2261, NULL, s_2262, 723, 0, 0, 0 },
    /* 729 */ { s_2263, s_2264, NULL, s_2265, 723, 0, 0, 0 },
    /* 730 */ { s_2266, s_2267, NULL, s_2268, 723, 0, 0, 0 },
    /* 731 */ { s_2269, s_2270, NULL, s_2271, 723, 0, 0, 0 },
    /* 732 */ { s_2272, s_2057, NULL, s_2273, 723, 0, 0, 0 },
    /* 733 */ { s_2274, s_2061, NULL, s_2275, 723, 0, 0, 0 },
    /* 734 */ { s_2276, s_2277, NULL, s_2278, 723, 0, 0, 0 },
    /* 735 */ { s_2279, s_2280, NULL, s_2281, 723, 0, 0, 0 },
    /* 736 */ { s_2282, s_2283, NULL, s_2284, 723, 0, 0, 0 },
    /* 737 */ { s_2285, s_2286, NULL, s_2287, 723, 0, 0, 0 },
    /* 738 */ { s_2288, s_2289, NULL, s_2290, 723, 0, 0, 0 },
    /* 739 */ { s_2291, s_2292, NULL, s_2293, 723, 0, 0, 0 },
    /* 740 */ { s_2294, s_2295, NULL, s_2296, 723, 0, 0, 0 },
    /* 741 */ { s_2297, s_2298, NULL, s_2299, 724, 0, 0, 0 },
    /* 742 */ { s_2300, s_2301, NULL, s_2302, 724, 0, 0, 0 },
    /* 743 */ { s_2303, s_438, s_2304, s_2305, 724, 0, 0, 0 },
    /* 744 */ { s_2306, s_557, s_2307, s_2308, 724, 0, 0, 0 },
    /* 745 */ { s_2309, s_911, s_2310, s_2311, 724, 0, 0, 0 },
    /* 746 */ { s_2312, s_1442, s_2310, s_2313, 724, 0, 0, 0 },
    /* 747 */ { s_2314, s_492, NULL, s_2315, 724, 0, 0, 0 },
    /* 748 */ { s_2316, s_416, NULL, s_2317, 724, 0, 0, 0 },
    /* 749 */ { s_2318, s_245, NULL, s_2319, 724, 0, 0, 0 },
    /* 750 */ { s_2320, s_2321, NULL, s_2322, 724, 0, 0, 0 },
    /* 751 */ { s_2323, s_2168, s_2324, s_2325, 724, 0, 0, 0 },
    /* 752 */ { s_2326, s_2327, NULL, s_2328, 725, 0, 0, 0 },
    /* 753 */ { s_2329, s_2160, NULL, s_2330, 725, 0, 0, 0 },
    /* 754 */ { s_2331, s_2332, NULL, s_2333, 725, 0, 0, 0 },
    /* 755 */ { s_2334, s_2335, NULL, s_2336, 725, 0, 0, 0 },
    /* 756 */ { s_2337, s_2338, NULL, s_2339, 725, 0, 0, 0 },
    /* 757 */ { s_2340, s_2341, NULL, s_2342, 725, 0, 0, 0 },
    /* 758 */ { s_2343, s_2344, s_2345, s_2346, 725, 0, 0, 0 },
    /* 759 */ { s_2347, s_2348, NULL, s_2349, 725, 0, 0, 0 },
    /* 760 */ { s_2350, s_2351, NULL, s_2352, 725, 0, 0, 0 },
    /* 761 */ { s_2353, s_2354, NULL, s_2355, 726, 0, 0, 0 },
    /* 762 */ { s_2356, s_2357, NULL, s_2358, 726, 0, 0, 0 },
    /* 763 */ { s_2359, s_2108, NULL, s_2360, 726, 0, 0, 0 },
    /* 764 */ { s_2361, s_2362, NULL, s_2363, 726, 0, 0, 0 },
    /* 765 */ { s_2364, s_2365, NULL, s_2366, 726, 0, 0, 0 },
    /* 766 */ { s_2091, s_2092, NULL, s_2367, 726, 0, 0, 0 },
    /* 767 */ { s_2248, NULL, NULL, s_2368, 722, 772, 6, 0 },
    /* 768 */ { s_2369, NULL, NULL, s_2370, 722, 778, 12, 0 },
    /* 769 */ { s_2371, NULL, NULL, s_2372, 722, 790, 3, 0 },
    /* 770 */ { s_1359, NULL, NULL, s_2373, 722, 793, 5, 0 },
    /* 771 */ { s_1815, NULL, NULL, s_2374, 722, 798, 6, 0 },
    /* 772 */ { s_2375, s_1749, NULL, s_2376, 767, 0, 0, 0 },
    /* 773 */ { s_2377, s_1752, NULL, s_2378, 767, 0, 0, 0 },
    /* 774 */ { s_2379, s_2380, NULL, s_2381, 767, 0, 0, 0 },
    /* 775 */ { s_2382, s_2383, NULL, s_2384, 767, 0, 0, 0 },
    /* 776 */ { s_2359, s_2108, NULL, s_2385, 767, 0, 0, 0 },
    /* 777 */ { s_2091, s_2092, NULL, s_2386, 767, 0, 0, 0 },
    /* 778 */ { s_2387, s_2298, NULL, s_2388, 768, 0, 0, 0 },
    /* 779 */ { s_2389, s_2390, NULL, s_2391, 768, 0, 0, 0 },
    /* 780 */ { s_2392, s_2393, NULL, s_2394, 768, 0, 0, 0 },
    /* 781 */ { s_2395, s_2396, NULL, s_2397, 768, 0, 0, 0 },
    /* 782 */ { s_2060, s_2286, NULL, s_2398, 768, 0, 0, 0 },
    /* 783 */ { s_2399, s_2400, NULL, s_2401, 768, 0, 0, 0 },
    /* 784 */ { s_2402, s_2403, NULL, s_2404, 768, 0, 0, 0 },
    /* 785 */ { s_1099, s_1442, NULL, s_2405, 768, 0, 0, 0 },
    /* 786 */ { s_2406, s_2407, NULL, s_2408, 768, 0, 0, 0 },
    /* 787 */ { s_2409, s_2410, NULL, s_2411, 768, 0, 0, 0 },
    /* 788 */ { s_2412, s_715, NULL, s_2413, 768, 0, 0, 0 },
    /* 789 */ { s_2414, s_2415, s_2416, s_2417, 768, 0, 0, CS_FLAG_LITERAL },
    /* 790 */ { s_2418, s_2280, NULL, s_2419, 769, 0, 0, 0 },
    /* 791 */ { s_2420, s_2421, NULL, s_2422, 769, 0, 0, 0 },
    /* 792 */ { s_2423, s_2424, NULL, s_2425, 769, 0, 0, 0 },
    /* 793 */ { s_2426, s_1752, NULL, s_2427, 770, 0, 0, 0 },
    /* 794 */ { s_2428, s_2298, NULL, s_2429, 770, 0, 0, 0 },
    /* 795 */ { s_2430, s_2407, NULL, s_2431, 770, 0, 0, 0 },
    /* 796 */ { s_2432, s_2433, NULL, s_2434, 770, 0, 0, 0 },
    /* 797 */ { s_2435, s_2436, NULL, s_2437, 770, 0, 0, 0 },
    /* 798 */ { s_2438, s_2439, NULL, s_2440, 771, 0, 0, 0 },
    /* 799 */ { s_2441, s_2442, NULL, s_2443, 771, 0, 0, 0 },
    /* 800 */ { s_2444, s_2445, NULL, s_2446, 771, 0, 0, 0 },
    /* 801 */ { s_2447, s_2448, NULL, s_2449, 771, 0, 0, 0 },
    /* 802 */ { s_2450, s_2451, NULL, s_2452, 771, 0, 0, 0 },
    /* 803 */ { s_2453, s_2454, NULL, s_2455, 771, 0, 0, 0 },
};
