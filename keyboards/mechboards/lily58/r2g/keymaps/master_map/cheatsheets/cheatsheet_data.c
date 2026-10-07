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
static const char s_18[] = "terminal term cli shell tui tmux mux terminal multiplexer";
static const char s_19[] = "fzf";
static const char s_20[] = "terminal term cli shell tui fzf fuzzy finder";
static const char s_21[] = "yazi";
static const char s_22[] = "terminal term cli shell tui yazi file manager files";
static const char s_23[] = "csvlens";
static const char s_24[] = "terminal term cli shell tui csvlens csv viewer csv";
static const char s_25[] = "psql";
static const char s_26[] = "Most \\d commands accept __schema__.name__ and wildcards like *.*";
static const char s_27[] = "terminal term cli shell tui psql postgres postgresql pg";
static const char s_28[] = "nvim";
static const char s_29[] = "terminal term cli shell tui nvim neovim vim editor";
static const char s_30[] = "Sessions";
static const char s_31[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions";
static const char s_32[] = "Windows";
static const char s_33[] = "terminal term cli shell tui tmux mux terminal multiplexer windows";
static const char s_34[] = "Panes";
static const char s_35[] = "terminal term cli shell tui tmux mux terminal multiplexer panes";
static const char s_36[] = "Copy Mode";
static const char s_37[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode";
static const char s_38[] = "Cmd Mode";
static const char s_39[] = "Commands typed after prefix :";
static const char s_40[] = "terminal term cli shell tui tmux mux terminal multiplexer cmd mode";
static const char s_41[] = "Config";
static const char s_42[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config";
static const char s_43[] = "Start a new session";
static const char s_44[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions start a new session create begin tmux";
static const char s_45[] = "New named session";
static const char s_46[] = "tmux new -s [name]";
static const char s_47[] = "Create a new session with a specific name";
static const char s_48[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions new named session create tmux new -s [name]";
static const char s_49[] = "Re-attach latest session";
static const char s_50[] = "tmux attach";
static const char s_51[] = "Re-attach to the latest active session";
static const char s_52[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions re-attach latest session reconnect resume a tmux attach";
static const char s_53[] = "Detach from session";
static const char s_54[] = "tmux detach";
static const char s_55[] = "Disconnect from a session, but keep it running";
static const char s_56[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions detach from session disconnect leave tmux detach";
static const char s_57[] = "Attach named session";
static const char s_58[] = "tmux attach -t [name]";
static const char s_59[] = "Attach to session with a specific name. Also: tmux -a -t [name]";
static const char s_60[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions attach named session reconnect tmux attach -t [name]";
static const char s_61[] = "Switch session";
static const char s_62[] = "tmux switch -t [name]";
static const char s_63[] = "Switch to a different session";
static const char s_64[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions switch session change tmux switch -t [name]";
static const char s_65[] = "List sessions";
static const char s_66[] = "tmux ls";
static const char s_67[] = "List all active sessions. Also: tmux list-sessions";
static const char s_68[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions list sessions show tmux ls";
static const char s_69[] = "Rename session";
static const char s_70[] = "tmux rename-session -t [old] [new]";
static const char s_71[] = "Rename an existing session";
static const char s_72[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions rename session name tmux rename-session -t [old] [new]";
static const char s_73[] = "Kill all other sessions";
static const char s_74[] = "tmux kill-session -a";
static const char s_75[] = "Terminate all sessions but the current one";
static const char s_76[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions kill all other sessions close terminate tmux kill-session -a";
static const char s_77[] = "Kill named session";
static const char s_78[] = "tmux kill-session -t [name]";
static const char s_79[] = "Terminate a specific session";
static const char s_80[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions kill named session close terminate tmux kill-session -t [name]";
static const char s_81[] = "Kill all except named";
static const char s_82[] = "tmux kill-session -a -t [name]";
static const char s_83[] = "Terminate all sessions except the specified one";
static const char s_84[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions kill all except named close terminate tmux kill-session -a -t [name]";
static const char s_85[] = "Kill server";
static const char s_86[] = "tmux kill-server";
static const char s_87[] = "Terminate the server, ending all sessions, windows, and panes";
static const char s_88[] = "terminal term cli shell tui tmux mux terminal multiplexer sessions kill server close quit terminate tmux kill-server";
static const char s_89[] = "New window";
static const char s_90[] = "⌥d c";
static const char s_91[] = "Create a new window";
static const char s_92[] = "terminal term cli shell tui tmux mux terminal multiplexer windows new window create open tab opt d c";
static const char s_93[] = "Rename window";
static const char s_94[] = "⌥d ,";
static const char s_95[] = "Rename the current window";
static const char s_96[] = "terminal term cli shell tui tmux mux terminal multiplexer windows rename window name title opt d ,";
static const char s_97[] = "List windows";
static const char s_98[] = "⌥d w";
static const char s_99[] = "List all windows";
static const char s_100[] = "terminal term cli shell tui tmux mux terminal multiplexer windows list windows show choose opt d w";
static const char s_101[] = "Kill window";
static const char s_102[] = "⌥d &";
static const char s_103[] = "Kill the current window";
static const char s_104[] = "terminal term cli shell tui tmux mux terminal multiplexer windows kill window close delete opt d &";
static const char s_105[] = "Next window";
static const char s_106[] = "⌥d n";
static const char s_107[] = "Switch to the next window";
static const char s_108[] = "terminal term cli shell tui tmux mux terminal multiplexer windows next window opt d n";
static const char s_109[] = "Previous window";
static const char s_110[] = "⌥d p";
static const char s_111[] = "Switch to the previous window";
static const char s_112[] = "terminal term cli shell tui tmux mux terminal multiplexer windows previous window prev opt d p";
static const char s_113[] = "Last window";
static const char s_114[] = "⌥d l";
static const char s_115[] = "Open the last (most recently used) window";
static const char s_116[] = "terminal term cli shell tui tmux mux terminal multiplexer windows last window toggle recent opt d l";
static const char s_117[] = "Window by number";
static const char s_118[] = "⌥d 0-9";
static const char s_119[] = "Switch to a specific numbered window";
static const char s_120[] = "terminal term cli shell tui tmux mux terminal multiplexer windows window by number select index opt d 0-9";
static const char s_121[] = "Detach session";
static const char s_122[] = "⌥d d";
static const char s_123[] = "Detach from the current session";
static const char s_124[] = "terminal term cli shell tui tmux mux terminal multiplexer windows detach session disconnect leave opt d d";
static const char s_125[] = "Select window by name";
static const char s_126[] = "tmux select-window -t [name]";
static const char s_127[] = "Select a specific window by its index or name";
static const char s_128[] = "terminal term cli shell tui tmux mux terminal multiplexer windows select window by name tmux select-window -t [name]";
static const char s_129[] = "Rename window (cmd)";
static const char s_130[] = "tmux rename-window [new]";
static const char s_131[] = "Rename the current window from the command line";
static const char s_132[] = "terminal term cli shell tui tmux mux terminal multiplexer windows rename window (cmd) tmux rename-window [new]";
static const char s_133[] = "Split vertically";
static const char s_134[] = "⌥d %";
static const char s_135[] = "Split the current pane vertically (side by side)";
static const char s_136[] = "terminal term cli shell tui tmux mux terminal multiplexer panes split vertically vsplit column opt d %";
static const char s_137[] = "Split horizontally";
static const char s_138[] = "⌥d \"";
static const char s_139[] = "Split the current pane horizontally (stacked)";
static const char s_140[] = "terminal term cli shell tui tmux mux terminal multiplexer panes split horizontally hsplit row opt d \"";
static const char s_141[] = "Close pane";
static const char s_142[] = "⌥d x";
static const char s_143[] = "Close the current pane";
static const char s_144[] = "terminal term cli shell tui tmux mux terminal multiplexer panes close pane kill delete opt d x";
static const char s_145[] = "Select pane left";
static const char s_146[] = "⌥d h";
static const char s_147[] = "Custom bind (bind -r h select-pane -L) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_148[] = "terminal term cli shell tui tmux mux terminal multiplexer panes select pane left focus navigate vim opt d h";
static const char s_149[] = "Select pane down";
static const char s_150[] = "⌥d j";
static const char s_151[] = "Custom bind (bind -r j select-pane -D) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_152[] = "terminal term cli shell tui tmux mux terminal multiplexer panes select pane down focus navigate vim opt d j";
static const char s_153[] = "Select pane up";
static const char s_154[] = "⌥d k";
static const char s_155[] = "Custom bind (bind -r k select-pane -U) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_156[] = "terminal term cli shell tui tmux mux terminal multiplexer panes select pane up focus navigate vim opt d k";
static const char s_157[] = "Select pane right";
static const char s_158[] = "Custom bind (bind -r l select-pane -R) in ~/dotfiles/tmux/.tmux.conf, repeatable within repeat-time";
static const char s_159[] = "terminal term cli shell tui tmux mux terminal multiplexer panes select pane right focus navigate vim opt d l";
static const char s_160[] = "Open next meeting URL";
static const char s_161[] = "⌥d o";
static const char s_162[] = "Custom bind in ~/dotfiles/tmux/.tmux.conf — overrides stock tmux's prefix+o (cycle pane focus). Opens the URL set by the tmux2k calendar plugin";
static const char s_163[] = "terminal term cli shell tui tmux mux terminal multiplexer panes open next meeting url calendar meeting browser opt d o";
static const char s_164[] = "Zoom pane";
static const char s_165[] = "⌥d z";
static const char s_166[] = "Toggle pane zoom (make pane full screen)";
static const char s_167[] = "terminal term cli shell tui tmux mux terminal multiplexer panes zoom pane maximize fullscreen toggle opt d z";
static const char s_168[] = "Last pane";
static const char s_169[] = "⌥d ;";
static const char s_170[] = "Toggle between the last two active panes";
static const char s_171[] = "terminal term cli shell tui tmux mux terminal multiplexer panes last pane previous toggle opt d ;";
static const char s_172[] = "Move pane left";
static const char s_173[] = "⌥d {";
static const char s_174[] = "Move the current pane left";
static const char s_175[] = "terminal term cli shell tui tmux mux terminal multiplexer panes move pane left swap opt d {";
static const char s_176[] = "Move pane right";
static const char s_177[] = "⌥d }";
static const char s_178[] = "Move the current pane right";
static const char s_179[] = "terminal term cli shell tui tmux mux terminal multiplexer panes move pane right swap opt d }";
static const char s_180[] = "Cycle layouts";
static const char s_181[] = "⌥d ␣";
static const char s_182[] = "Toggle through different pane layouts";
static const char s_183[] = "terminal term cli shell tui tmux mux terminal multiplexer panes cycle layouts arrange opt d space";
static const char s_184[] = "Pane to window";
static const char s_185[] = "⌥d !";
static const char s_186[] = "Convert the current pane into a window";
static const char s_187[] = "terminal term cli shell tui tmux mux terminal multiplexer panes pane to window break convert opt d !";
static const char s_188[] = "Close pane (shell)";
static const char s_189[] = "exit";
static const char s_190[] = "Close the selected pane by exiting its shell (also ctrl+d)";
static const char s_191[] = "terminal term cli shell tui tmux mux terminal multiplexer panes close pane (shell) kill quit exit";
static const char s_192[] = "Show pane numbers";
static const char s_193[] = "⌥d q";
static const char s_194[] = "Display pane number / ID for each pane";
static const char s_195[] = "terminal term cli shell tui tmux mux terminal multiplexer panes show pane numbers index indices id opt d q";
static const char s_196[] = "Command mode";
static const char s_197[] = "⌥d :";
static const char s_198[] = "Enter tmux command mode (prompt)";
static const char s_199[] = "terminal term cli shell tui tmux mux terminal multiplexer panes command mode prompt colon opt d :";
static const char s_200[] = "Increase pane height";
static const char s_201[] = "⌥d ↑";
static const char s_202[] = "terminal term cli shell tui tmux mux terminal multiplexer panes increase pane height resize taller opt d up";
static const char s_203[] = "Decrease pane height";
static const char s_204[] = "⌥d ↓";
static const char s_205[] = "terminal term cli shell tui tmux mux terminal multiplexer panes decrease pane height resize shorter opt d down";
static const char s_206[] = "Increase pane width";
static const char s_207[] = "⌥d ←";
static const char s_208[] = "terminal term cli shell tui tmux mux terminal multiplexer panes increase pane width resize wider opt d left";
static const char s_209[] = "Decrease pane width";
static const char s_210[] = "⌥d →";
static const char s_211[] = "terminal term cli shell tui tmux mux terminal multiplexer panes decrease pane width resize narrower opt d right";
static const char s_212[] = "Swap two panes";
static const char s_213[] = ":swap-pane -s [src] -t [dst]";
static const char s_214[] = "Prefix then : then swap-pane. e.g. :swap-pane -s 1 -t 2 swaps pane 1 with pane 2. Use prefix q to view indices first";
static const char s_215[] = "terminal term cli shell tui tmux mux terminal multiplexer panes swap two panes exchange move reorder :swap-pane -s [src] -t [dst]";
static const char s_216[] = "Enter copy mode";
static const char s_217[] = "⌥d [";
static const char s_218[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode enter copy mode scroll select vi opt d [";
static const char s_219[] = "Exit copy mode";
static const char s_220[] = "q";
static const char s_221[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode exit copy mode quit leave q";
static const char s_222[] = "Copy selection";
static const char s_223[] = "⏎";
static const char s_224[] = "Copy the selected text";
static const char s_225[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode copy selection yank enter";
static const char s_226[] = "Copy selection to macOS clipboard";
static const char s_227[] = "y";
static const char s_228[] = "Custom bind (copy-pipe-and-cancel \"pbcopy\") in ~/dotfiles/tmux/.tmux.conf — unlike plain Enter, this also pipes the text to pbcopy so it's on the real macOS clipboard";
static const char s_229[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode copy selection to macos clipboard yank pbcopy clipboard y";
static const char s_230[] = "Start selection";
static const char s_231[] = "␣";
static const char s_232[] = "Start text selection in copy mode";
static const char s_233[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode start selection visual mark space";
static const char s_234[] = "Start selection (character)";
static const char s_235[] = "v";
static const char s_236[] = "begin-selection, vim-style — same as space";
static const char s_237[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode start selection (character) visual mark vim v";
static const char s_238[] = "Start selection (line)";
static const char s_239[] = "V";
static const char s_240[] = "select-line, vim-style visual-line";
static const char s_241[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode start selection (line) visual mark vim line v";
static const char s_242[] = "Clear selection and exit";
static const char s_243[] = "⎋";
static const char s_244[] = "Clear the selected text and exit copy mode";
static const char s_245[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode clear selection and exit cancel esc";
static const char s_246[] = "Cursor left";
static const char s_247[] = "h";
static const char s_248[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode cursor left h";
static const char s_249[] = "Cursor down";
static const char s_250[] = "j";
static const char s_251[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode cursor down j";
static const char s_252[] = "Cursor up";
static const char s_253[] = "k";
static const char s_254[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode cursor up k";
static const char s_255[] = "Cursor right";
static const char s_256[] = "l";
static const char s_257[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode cursor right l";
static const char s_258[] = "Word forward";
static const char s_259[] = "w";
static const char s_260[] = "Move the cursor one word forward";
static const char s_261[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode word forward w";
static const char s_262[] = "Word backward";
static const char s_263[] = "b";
static const char s_264[] = "Move the cursor one word backward";
static const char s_265[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode word backward b";
static const char s_266[] = "Paste buffer";
static const char s_267[] = "⌥d ]";
static const char s_268[] = "Paste the copied text";
static const char s_269[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode paste buffer put opt d ]";
static const char s_270[] = "Scroll up half page";
static const char s_271[] = "⌃u";
static const char s_272[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode scroll up half page ctrl u";
static const char s_273[] = "Scroll down half page";
static const char s_274[] = "⌃d";
static const char s_275[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode scroll down half page ctrl d";
static const char s_276[] = "Scroll up full page";
static const char s_277[] = "⇞";
static const char s_278[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode scroll up full page page up pgup";
static const char s_279[] = "Scroll down full page";
static const char s_280[] = "⇟";
static const char s_281[] = "terminal term cli shell tui tmux mux terminal multiplexer copy mode scroll down full page page down pgdn";
static const char s_282[] = "Resize pane down";
static const char s_283[] = "resize-pane -D";
static const char s_284[] = "Move the boundary line for the pane downward";
static const char s_285[] = "terminal term cli shell tui tmux mux terminal multiplexer cmd mode resize pane down resize-pane -d";
static const char s_286[] = "Resize pane up";
static const char s_287[] = "resize-pane -U";
static const char s_288[] = "Move the boundary line for the pane upward";
static const char s_289[] = "terminal term cli shell tui tmux mux terminal multiplexer cmd mode resize pane up resize-pane -u";
static const char s_290[] = "Resize pane right";
static const char s_291[] = "resize-pane -R";
static const char s_292[] = "Move the boundary line for the pane right";
static const char s_293[] = "terminal term cli shell tui tmux mux terminal multiplexer cmd mode resize pane right resize-pane -r";
static const char s_294[] = "Resize pane up 10";
static const char s_295[] = "resize-pane -U 10";
static const char s_296[] = "Move the boundary line up 10 cells";
static const char s_297[] = "terminal term cli shell tui tmux mux terminal multiplexer cmd mode resize pane up 10 resize-pane -u 10";
static const char s_298[] = "Resize pane 2 right 5";
static const char s_299[] = "resize-pane -t 2 -R 5";
static const char s_300[] = "Move the boundary line of pane number 2 five cells to the right";
static const char s_301[] = "terminal term cli shell tui tmux mux terminal multiplexer cmd mode resize pane 2 right 5 resize-pane -t 2 -r 5";
static const char s_302[] = "Maximize pane";
static const char s_303[] = "resize-pane -Z";
static const char s_304[] = "Maximize the pane to full screen. Run again to restore";
static const char s_305[] = "terminal term cli shell tui tmux mux terminal multiplexer cmd mode maximize pane zoom fullscreen resize-pane -z";
static const char s_306[] = "Prefix to ctrl+a";
static const char s_307[] = "set-option -g prefix C-a";
static const char s_308[] = "Changes the default ctrl+b prefix to ctrl+a. Pair with: unbind C-b; bind C-a send-prefix";
static const char s_309[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config prefix to ctrl+a remap leader set-option -g prefix c-a";
static const char s_310[] = "Remap horizontal split";
static const char s_311[] = "bind h split-window -h";
static const char s_312[] = "unbind % then bind h split-window -h. Remaps the horizontal split to prefix h";
static const char s_313[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config remap horizontal split bind h split-window -h";
static const char s_314[] = "Remap vertical split";
static const char s_315[] = "bind v split-window -v";
static const char s_316[] = "unbind '\"' then bind v split-window -v. Remaps the vertical split to prefix v";
static const char s_317[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config remap vertical split bind v split-window -v";
static const char s_318[] = "Status bar colors";
static const char s_319[] = "set -g status-bg blue";
static const char s_320[] = "set -g status-bg blue; set -g status-fg black. Status bar background blue, foreground black";
static const char s_321[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config status bar colors theme color set -g status-bg blue";
static const char s_322[] = "Activity notifications";
static const char s_323[] = "setw -g monitor-activity on";
static const char s_324[] = "setw -g monitor-activity on; setw -g visual-activity on. Enables visual notifications for activity in windows";
static const char s_325[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config activity notifications alert bell setw -g monitor-activity on";
static const char s_326[] = "Windows start at 1";
static const char s_327[] = "set -g base-index 1";
static const char s_328[] = "Starts window numbering at 1 instead of 0";
static const char s_329[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config windows start at 1 numbering index set -g base-index 1";
static const char s_330[] = "Panes start at 1";
static const char s_331[] = "set -g pane-base-index 1";
static const char s_332[] = "Starts pane numbering at 1 instead of 0";
static const char s_333[] = "terminal term cli shell tui tmux mux terminal multiplexer config tmux.conf config panes start at 1 numbering index set -g pane-base-index 1";
static const char s_334[] = "Fuzzy search command history";
static const char s_335[] = "⌃r";
static const char s_336[] = "terminal term cli shell tui fzf fuzzy finder fuzzy search command history history previous recall ctrl r";
static const char s_337[] = "Fuzzy search files";
static const char s_338[] = "⌃t";
static const char s_339[] = "Insert selected path at the cursor";
static const char s_340[] = "terminal term cli shell tui fzf fuzzy finder fuzzy search files file path insert ctrl t";
static const char s_341[] = "Fuzzy cd into directory";
static const char s_342[] = "⌥c";
static const char s_343[] = "terminal term cli shell tui fzf fuzzy finder fuzzy cd into directory directory folder change alt c";
static const char s_344[] = "Open file in nvim via fzf";
static const char s_345[] = "inv";
static const char s_346[] = "fzf with bat preview, opens selection in nvim";
static const char s_347[] = "terminal term cli shell tui fzf fuzzy finder open file in nvim via fzf edit preview bat inv";
static const char s_348[] = "Nav";
static const char s_349[] = "terminal term cli shell tui yazi file manager files nav";
static const char s_350[] = "File Ops";
static const char s_351[] = "terminal term cli shell tui yazi file manager files file ops files";
static const char s_352[] = "Selection";
static const char s_353[] = "terminal term cli shell tui yazi file manager files selection";
static const char s_354[] = "Copy Paths";
static const char s_355[] = "terminal term cli shell tui yazi file manager files copy paths";
static const char s_356[] = "Filter/Find";
static const char s_357[] = "terminal term cli shell tui yazi file manager files filter/find search";
static const char s_358[] = "Sorting";
static const char s_359[] = "terminal term cli shell tui yazi file manager files sorting sort order";
static const char s_360[] = "Tabs";
static const char s_361[] = "terminal term cli shell tui yazi file manager files tabs multi-tab";
static const char s_362[] = "terminal term cli shell tui yazi file manager files config config";
static const char s_363[] = "Also: Up arrow";
static const char s_364[] = "terminal term cli shell tui yazi file manager files nav cursor up up move k";
static const char s_365[] = "Also: Down arrow";
static const char s_366[] = "terminal term cli shell tui yazi file manager files nav cursor down down move j";
static const char s_367[] = "Enter hovered directory";
static const char s_368[] = "Also: Right arrow";
static const char s_369[] = "terminal term cli shell tui yazi file manager files nav enter hovered directory right open into l";
static const char s_370[] = "Go to parent directory";
static const char s_371[] = "Leave the current directory and into its parent. Also: Left arrow";
static const char s_372[] = "terminal term cli shell tui yazi file manager files nav go to parent directory left back up h";
static const char s_373[] = "Preview seek up 5";
static const char s_374[] = "K";
static const char s_375[] = "Seek up 5 units in the preview";
static const char s_376[] = "terminal term cli shell tui yazi file manager files nav preview seek up 5 scroll preview k";
static const char s_377[] = "Preview seek down 5";
static const char s_378[] = "J";
static const char s_379[] = "Seek down 5 units in the preview";
static const char s_380[] = "terminal term cli shell tui yazi file manager files nav preview seek down 5 scroll preview j";
static const char s_381[] = "Cursor to top";
static const char s_382[] = "g g";
static const char s_383[] = "terminal term cli shell tui yazi file manager files nav cursor to top first start g g";
static const char s_384[] = "Cursor to bottom";
static const char s_385[] = "G";
static const char s_386[] = "terminal term cli shell tui yazi file manager files nav cursor to bottom last end g";
static const char s_387[] = "Jump with zoxide";
static const char s_388[] = "z";
static const char s_389[] = "Jump to a directory using zoxide";
static const char s_390[] = "terminal term cli shell tui yazi file manager files nav jump with zoxide cd directory recent z";
static const char s_391[] = "Jump with fzf";
static const char s_392[] = "Z";
static const char s_393[] = "Jump to a directory or reveal a file using fzf";
static const char s_394[] = "terminal term cli shell tui yazi file manager files nav jump with fzf fuzzy find reveal z";
static const char s_395[] = "Open selected files";
static const char s_396[] = "o";
static const char s_397[] = "Also: Enter";
static const char s_398[] = "terminal term cli shell tui yazi file manager files file ops files open selected files launch o";
static const char s_399[] = "Open interactively";
static const char s_400[] = "O";
static const char s_401[] = "Open selected files interactively (choose opener). Also: Shift+Enter (some terminals don't support it yet)";
static const char s_402[] = "terminal term cli shell tui yazi file manager files file ops files open interactively open with chooser o";
static const char s_403[] = "Show file information";
static const char s_404[] = "⇥";
static const char s_405[] = "terminal term cli shell tui yazi file manager files file ops files show file information info details stat tab";
static const char s_406[] = "Yank (copy) files";
static const char s_407[] = "Yank selected files (copy)";
static const char s_408[] = "terminal term cli shell tui yazi file manager files file ops files yank (copy) files copy y";
static const char s_409[] = "Yank (cut) files";
static const char s_410[] = "x";
static const char s_411[] = "Yank selected files (cut)";
static const char s_412[] = "terminal term cli shell tui yazi file manager files file ops files yank (cut) files cut move x";
static const char s_413[] = "Paste yanked files";
static const char s_414[] = "p";
static const char s_415[] = "terminal term cli shell tui yazi file manager files file ops files paste yanked files put p";
static const char s_416[] = "Paste and overwrite";
static const char s_417[] = "P";
static const char s_418[] = "Paste yanked files (overwrite if the destination exists)";
static const char s_419[] = "terminal term cli shell tui yazi file manager files file ops files paste and overwrite force replace p";
static const char s_420[] = "Cancel yank";
static const char s_421[] = "Y";
static const char s_422[] = "Cancel the yank status. Also: X";
static const char s_423[] = "terminal term cli shell tui yazi file manager files file ops files cancel yank unyank clear y";
static const char s_424[] = "Trash selected files";
static const char s_425[] = "d";
static const char s_426[] = "terminal term cli shell tui yazi file manager files file ops files trash selected files delete remove d";
static const char s_427[] = "Permanently delete";
static const char s_428[] = "D";
static const char s_429[] = "Permanently delete selected files";
static const char s_430[] = "terminal term cli shell tui yazi file manager files file ops files permanently delete remove rm d";
static const char s_431[] = "Create file or directory";
static const char s_432[] = "a";
static const char s_433[] = "Create a file (end the name with / for directories)";
static const char s_434[] = "terminal term cli shell tui yazi file manager files file ops files create file or directory new mkdir touch add a";
static const char s_435[] = "Rename selected file(s)";
static const char s_436[] = "r";
static const char s_437[] = "terminal term cli shell tui yazi file manager files file ops files rename selected file(s) move mv r";
static const char s_438[] = "Toggle hidden files";
static const char s_439[] = ".";
static const char s_440[] = "Toggle the visibility of hidden files";
static const char s_441[] = "terminal term cli shell tui yazi file manager files file ops files toggle hidden files dotfiles show .";
static const char s_442[] = "Run shell command";
static const char s_443[] = ";";
static const char s_444[] = "terminal term cli shell tui yazi file manager files file ops files run shell command shell exec ;";
static const char s_445[] = "Run shell command (blocking)";
static const char s_446[] = ":";
static const char s_447[] = "Run a shell command and block until it finishes";
static const char s_448[] = "terminal term cli shell tui yazi file manager files file ops files run shell command (blocking) shell exec wait :";
static const char s_449[] = "Symlink absolute path";
static const char s_450[] = "-";
static const char s_451[] = "Symlink the absolute path of yanked files";
static const char s_452[] = "terminal term cli shell tui yazi file manager files file ops files symlink absolute path link ln -";
static const char s_453[] = "Symlink relative path";
static const char s_454[] = "_";
static const char s_455[] = "Symlink the relative path of yanked files";
static const char s_456[] = "terminal term cli shell tui yazi file manager files file ops files symlink relative path link ln _";
static const char s_457[] = "Hardlink yanked files";
static const char s_458[] = "⌃-";
static const char s_459[] = "terminal term cli shell tui yazi file manager files file ops files hardlink yanked files link ln ctrl -";
static const char s_460[] = "Toggle selection";
static const char s_461[] = "Toggle selection of hovered file/directory";
static const char s_462[] = "terminal term cli shell tui yazi file manager files selection toggle selection mark select space";
static const char s_463[] = "Visual mode (select)";
static const char s_464[] = "Enter visual mode (selection mode)";
static const char s_465[] = "terminal term cli shell tui yazi file manager files selection visual mode (select) mark v";
static const char s_466[] = "Visual mode (unset)";
static const char s_467[] = "Enter visual mode (unset mode)";
static const char s_468[] = "terminal term cli shell tui yazi file manager files selection visual mode (unset) deselect unmark v";
static const char s_469[] = "Select all files";
static const char s_470[] = "⌃a";
static const char s_471[] = "terminal term cli shell tui yazi file manager files selection select all files all mark ctrl a";
static const char s_472[] = "Invert selection";
static const char s_473[] = "Inverse selection of all files";
static const char s_474[] = "terminal term cli shell tui yazi file manager files selection invert selection reverse toggle all ctrl r";
static const char s_475[] = "Cancel selection";
static const char s_476[] = "terminal term cli shell tui yazi file manager files selection cancel selection clear deselect esc";
static const char s_477[] = "Copy file path";
static const char s_478[] = "c c";
static const char s_479[] = "terminal term cli shell tui yazi file manager files copy paths copy file path clipboard full path c c";
static const char s_480[] = "Copy directory path";
static const char s_481[] = "c d";
static const char s_482[] = "terminal term cli shell tui yazi file manager files copy paths copy directory path clipboard folder c d";
static const char s_483[] = "Copy filename";
static const char s_484[] = "c f";
static const char s_485[] = "terminal term cli shell tui yazi file manager files copy paths copy filename clipboard name c f";
static const char s_486[] = "Copy filename without extension";
static const char s_487[] = "c n";
static const char s_488[] = "terminal term cli shell tui yazi file manager files copy paths copy filename without extension clipboard stem basename c n";
static const char s_489[] = "Filter files";
static const char s_490[] = "f";
static const char s_491[] = "terminal term cli shell tui yazi file manager files filter/find search filter files narrow f";
static const char s_492[] = "Find next file";
static const char s_493[] = "/";
static const char s_494[] = "terminal term cli shell tui yazi file manager files filter/find search find next file search forward /";
static const char s_495[] = "Find previous file";
static const char s_496[] = "?";
static const char s_497[] = "terminal term cli shell tui yazi file manager files filter/find search find previous file search backward ?";
static const char s_498[] = "Go to next found";
static const char s_499[] = "n";
static const char s_500[] = "terminal term cli shell tui yazi file manager files filter/find search go to next found match next n";
static const char s_501[] = "Go to previous found";
static const char s_502[] = "N";
static const char s_503[] = "terminal term cli shell tui yazi file manager files filter/find search go to previous found match prev n";
static const char s_504[] = "Search by name (fd)";
static const char s_505[] = "s";
static const char s_506[] = "Search files by name using fd";
static const char s_507[] = "terminal term cli shell tui yazi file manager files filter/find search search by name (fd) find filename s";
static const char s_508[] = "Search by content (ripgrep)";
static const char s_509[] = "S";
static const char s_510[] = "Search files by content using ripgrep";
static const char s_511[] = "terminal term cli shell tui yazi file manager files filter/find search search by content (ripgrep) grep rg text s";
static const char s_512[] = "Cancel ongoing search";
static const char s_513[] = "⌃s";
static const char s_514[] = "terminal term cli shell tui yazi file manager files filter/find search cancel ongoing search stop abort ctrl s";
static const char s_515[] = "Sort by modified time";
static const char s_516[] = ", m";
static const char s_517[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by modified time mtime date , m";
static const char s_518[] = "Sort by modified time (reverse)";
static const char s_519[] = ", M";
static const char s_520[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by modified time (reverse) mtime date desc , m";
static const char s_521[] = "Sort by birth time";
static const char s_522[] = ", b";
static const char s_523[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by birth time created ctime , b";
static const char s_524[] = "Sort by birth time (reverse)";
static const char s_525[] = ", B";
static const char s_526[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by birth time (reverse) created ctime desc , b";
static const char s_527[] = "Sort by extension";
static const char s_528[] = ", e";
static const char s_529[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by extension type , e";
static const char s_530[] = "Sort by extension (reverse)";
static const char s_531[] = ", E";
static const char s_532[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by extension (reverse) type desc , e";
static const char s_533[] = "Sort alphabetically";
static const char s_534[] = ", a";
static const char s_535[] = "terminal term cli shell tui yazi file manager files sorting sort order sort alphabetically name abc , a";
static const char s_536[] = "Sort alphabetically (reverse)";
static const char s_537[] = ", A";
static const char s_538[] = "terminal term cli shell tui yazi file manager files sorting sort order sort alphabetically (reverse) name desc , a";
static const char s_539[] = "Sort naturally";
static const char s_540[] = ", n";
static const char s_541[] = "terminal term cli shell tui yazi file manager files sorting sort order sort naturally numeric natural , n";
static const char s_542[] = "Sort naturally (reverse)";
static const char s_543[] = ", N";
static const char s_544[] = "terminal term cli shell tui yazi file manager files sorting sort order sort naturally (reverse) numeric natural desc , n";
static const char s_545[] = "Sort by size";
static const char s_546[] = ", s";
static const char s_547[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by size , s";
static const char s_548[] = "Sort by size (reverse)";
static const char s_549[] = ", S";
static const char s_550[] = "terminal term cli shell tui yazi file manager files sorting sort order sort by size (reverse) largest desc , s";
static const char s_551[] = "Sort randomly";
static const char s_552[] = ", r";
static const char s_553[] = "terminal term cli shell tui yazi file manager files sorting sort order sort randomly shuffle , r";
static const char s_554[] = "New tab with CWD";
static const char s_555[] = "t";
static const char s_556[] = "Create a new tab with the current working directory";
static const char s_557[] = "terminal term cli shell tui yazi file manager files tabs multi-tab new tab with cwd create open t";
static const char s_558[] = "Switch to n-th tab";
static const char s_559[] = "0-9";
static const char s_560[] = "terminal term cli shell tui yazi file manager files tabs multi-tab switch to n-th tab goto number 0-9";
static const char s_561[] = "Previous tab";
static const char s_562[] = "[";
static const char s_563[] = "terminal term cli shell tui yazi file manager files tabs multi-tab previous tab switch prev [";
static const char s_564[] = "Next tab";
static const char s_565[] = "]";
static const char s_566[] = "terminal term cli shell tui yazi file manager files tabs multi-tab next tab switch ]";
static const char s_567[] = "Swap tab with previous";
static const char s_568[] = "{";
static const char s_569[] = "Swap current tab with previous tab";
static const char s_570[] = "terminal term cli shell tui yazi file manager files tabs multi-tab swap tab with previous move reorder {";
static const char s_571[] = "Swap tab with next";
static const char s_572[] = "}";
static const char s_573[] = "Swap current tab with next tab";
static const char s_574[] = "terminal term cli shell tui yazi file manager files tabs multi-tab swap tab with next move reorder }";
static const char s_575[] = "Close current tab";
static const char s_576[] = "⌃c";
static const char s_577[] = "terminal term cli shell tui yazi file manager files tabs multi-tab close current tab quit kill ctrl c";
static const char s_578[] = "General configuration";
static const char s_579[] = "yazi.toml";
static const char s_580[] = "terminal term cli shell tui yazi file manager files config config general configuration settings yazi.toml";
static const char s_581[] = "Keybindings configuration";
static const char s_582[] = "keymap.toml";
static const char s_583[] = "terminal term cli shell tui yazi file manager files config config keybindings configuration keys bindings keymap.toml";
static const char s_584[] = "Color scheme configuration";
static const char s_585[] = "theme.toml";
static const char s_586[] = "terminal term cli shell tui yazi file manager files config config color scheme configuration colors theme theme.toml";
static const char s_587[] = "Config directory (Unix)";
static const char s_588[] = "~/.config/yazi/";
static const char s_589[] = "%AppData%\\yazi\\config\\ on Windows";
static const char s_590[] = "terminal term cli shell tui yazi file manager files config config config directory (unix) location path ~/.config/yazi/";
static const char s_591[] = "Launch yazi with cd-on-quit";
static const char s_592[] = "Shell function in ~/dotfiles/zsh/functions.zsh — wraps the yazi binary so the parent shell cd's to wherever you were browsing when you quit";
static const char s_593[] = "terminal term cli shell tui yazi file manager files config config launch yazi with cd-on-quit shell wrapper cwd cd y";
static const char s_594[] = "terminal term cli shell tui csvlens csv viewer csv nav";
static const char s_595[] = "Find/Filter";
static const char s_596[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search";
static const char s_597[] = "Sel & Cols";
static const char s_598[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols";
static const char s_599[] = "Marks/Output";
static const char s_600[] = "terminal term cli shell tui csvlens csv viewer csv marks/output";
static const char s_601[] = "Scroll one row/column";
static const char s_602[] = "hjkl";
static const char s_603[] = "Scroll one row or column in the given direction. Also: arrow keys";
static const char s_604[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll one row/column move arrows hjkl";
static const char s_605[] = "Scroll one window down";
static const char s_606[] = "⌃f";
static const char s_607[] = "Also: Page Down";
static const char s_608[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll one window down page ctrl f";
static const char s_609[] = "Scroll one window up";
static const char s_610[] = "⌃b";
static const char s_611[] = "Also: Page Up";
static const char s_612[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll one window up page ctrl b";
static const char s_613[] = "Scroll half window down";
static const char s_614[] = "Also: d";
static const char s_615[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll half window down ctrl d";
static const char s_616[] = "Scroll half window up";
static const char s_617[] = "Also: u";
static const char s_618[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll half window up ctrl u";
static const char s_619[] = "Scroll one window left";
static const char s_620[] = "⌃h";
static const char s_621[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll one window left page ctrl h";
static const char s_622[] = "Scroll one window right";
static const char s_623[] = "⌃l";
static const char s_624[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll one window right page ctrl l";
static const char s_625[] = "Scroll to first column";
static const char s_626[] = "⌃←";
static const char s_627[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll to first column start home ctrl left";
static const char s_628[] = "Scroll to last column";
static const char s_629[] = "⌃→";
static const char s_630[] = "terminal term cli shell tui csvlens csv viewer csv nav scroll to last column end ctrl right";
static const char s_631[] = "Go to bottom";
static const char s_632[] = "Also: End";
static const char s_633[] = "terminal term cli shell tui csvlens csv viewer csv nav go to bottom last g";
static const char s_634[] = "Go to top";
static const char s_635[] = "g";
static const char s_636[] = "Also: Home";
static const char s_637[] = "terminal term cli shell tui csvlens csv viewer csv nav go to top first g";
static const char s_638[] = "Go to line n";
static const char s_639[] = "<n>G";
static const char s_640[] = "terminal term cli shell tui csvlens csv viewer csv nav go to line n jump row <n>g";
static const char s_641[] = "Find matching content";
static const char s_642[] = "/<regex>";
static const char s_643[] = "Find content matching regex and highlight matches";
static const char s_644[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search find matching content search highlight /<regex>";
static const char s_645[] = "Next result";
static const char s_646[] = "In Find mode";
static const char s_647[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search next result match n";
static const char s_648[] = "Previous result";
static const char s_649[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search previous result match prev n";
static const char s_650[] = "Filter rows by regex";
static const char s_651[] = "&<regex>";
static const char s_652[] = "Show only matching rows";
static const char s_653[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search filter rows by regex where &<regex>";
static const char s_654[] = "Filter columns by regex";
static const char s_655[] = "*<regex>";
static const char s_656[] = "Show only matching columns";
static const char s_657[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search filter columns by regex select *<regex>";
static const char s_658[] = "Find rows like cell";
static const char s_659[] = "#";
static const char s_660[] = "In Cell mode: find and highlight rows like the selected cell";
static const char s_661[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search find rows like cell same value #";
static const char s_662[] = "Filter rows like cell";
static const char s_663[] = "@";
static const char s_664[] = "In Cell mode: filter rows like the selected cell";
static const char s_665[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search filter rows like cell same value where @";
static const char s_666[] = "Reset view";
static const char s_667[] = "Reset to default view (clear all filters and custom column widths)";
static const char s_668[] = "terminal term cli shell tui csvlens csv viewer csv find/filter search reset view clear default r";
static const char s_669[] = "Cycle selection mode";
static const char s_670[] = "Toggle between row, column or cell selection modes";
static const char s_671[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols cycle selection mode row column cell tab";
static const char s_672[] = "Widen selected column";
static const char s_673[] = ">";
static const char s_674[] = "Increase selected column's width";
static const char s_675[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols widen selected column resize width >";
static const char s_676[] = "Narrow selected column";
static const char s_677[] = "<";
static const char s_678[] = "Decrease selected column's width";
static const char s_679[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols narrow selected column resize width <";
static const char s_680[] = "Sort by selected column";
static const char s_681[] = "⇧↓";
static const char s_682[] = "Sort rows or toggle sort direction by the selected column. Also: J";
static const char s_683[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols sort by selected column order toggle shift down";
static const char s_684[] = "Sort naturally by column";
static const char s_685[] = "⌃j";
static const char s_686[] = "Sort by natural ordering (e.g. file2 < file10)";
static const char s_687[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols sort naturally by column order numeric ctrl j";
static const char s_688[] = "Freeze n columns";
static const char s_689[] = "f<n>";
static const char s_690[] = "Freeze this number of columns from the left";
static const char s_691[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols freeze n columns pin lock f<n>";
static const char s_692[] = "Toggle line wrapping";
static const char s_693[] = "-S";
static const char s_694[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols toggle line wrapping wrap -s";
static const char s_695[] = "Toggle word wrapping";
static const char s_696[] = "-W";
static const char s_697[] = "Toggle line wrapping by words";
static const char s_698[] = "terminal term cli shell tui csvlens csv viewer csv sel & cols toggle word wrapping wrap -w";
static const char s_699[] = "Mark/unmark row";
static const char s_700[] = "m";
static const char s_701[] = "Mark or unmark the selected row visually";
static const char s_702[] = "terminal term cli shell tui csvlens csv viewer csv marks/output mark/unmark row select toggle m";
static const char s_703[] = "Clear all row marks";
static const char s_704[] = "M";
static const char s_705[] = "terminal term cli shell tui csvlens csv viewer csv marks/output clear all row marks unmark reset m";
static const char s_706[] = "Copy row or cell";
static const char s_707[] = "Copy the selected row or cell to clipboard";
static const char s_708[] = "terminal term cli shell tui csvlens csv viewer csv marks/output copy row or cell yank clipboard y";
static const char s_709[] = "Print cell and exit";
static const char s_710[] = "In Cell mode: print the selected cell to stdout and exit";
static const char s_711[] = "terminal term cli shell tui csvlens csv viewer csv marks/output print cell and exit output stdout enter";
static const char s_712[] = "Print marked rows and exit";
static const char s_713[] = "⌃e";
static const char s_714[] = "Print the marked rows (with header) to stdout and exit";
static const char s_715[] = "terminal term cli shell tui csvlens csv viewer csv marks/output print marked rows and exit output stdout export ctrl e";
static const char s_716[] = "Display help";
static const char s_717[] = "H";
static const char s_718[] = "Also: ?";
static const char s_719[] = "terminal term cli shell tui csvlens csv viewer csv marks/output display help keys bindings h";
static const char s_720[] = "Exit";
static const char s_721[] = "terminal term cli shell tui csvlens csv viewer csv marks/output exit quit close q";
static const char s_722[] = "Show help";
static const char s_723[] = "\\?";
static const char s_724[] = "List of available commands with an explanation";
static const char s_725[] = "terminal term cli shell tui psql postgres postgresql pg show help commands list \\?";
static const char s_726[] = "Quit";
static const char s_727[] = "\\q";
static const char s_728[] = "terminal term cli shell tui psql postgres postgresql pg quit exit close \\q";
static const char s_729[] = "Connect to a database";
static const char s_730[] = "\\c __database__";
static const char s_731[] = "terminal term cli shell tui psql postgres postgresql pg connect to a database switch use \\c __database__";
static const char s_732[] = "Describe table";
static const char s_733[] = "\\d __table__";
static const char s_734[] = "Show table definition (columns, etc.) including triggers";
static const char s_735[] = "terminal term cli shell tui psql postgres postgresql pg describe table columns schema definition \\d __table__";
static const char s_736[] = "Describe table (detailed)";
static const char s_737[] = "\\d+ __table__";
static const char s_738[] = "More detailed table definition including description and physical disk size";
static const char s_739[] = "terminal term cli shell tui psql postgres postgresql pg describe table (detailed) columns size definition \\d+ __table__";
static const char s_740[] = "List databases";
static const char s_741[] = "\\l";
static const char s_742[] = "terminal term cli shell tui psql postgres postgresql pg list databases show \\l";
static const char s_743[] = "List events";
static const char s_744[] = "\\dy";
static const char s_745[] = "terminal term cli shell tui psql postgres postgresql pg list events triggers \\dy";
static const char s_746[] = "List functions";
static const char s_747[] = "\\df";
static const char s_748[] = "terminal term cli shell tui psql postgres postgresql pg list functions procedures \\df";
static const char s_749[] = "List indexes";
static const char s_750[] = "\\di";
static const char s_751[] = "terminal term cli shell tui psql postgres postgresql pg list indexes \\di";
static const char s_752[] = "List schemas";
static const char s_753[] = "\\dn";
static const char s_754[] = "terminal term cli shell tui psql postgres postgresql pg list schemas namespaces \\dn";
static const char s_755[] = "List tables (all schemas)";
static const char s_756[] = "\\dt *.*";
static const char s_757[] = "If *.* is omitted only SEARCH_PATH tables are shown";
static const char s_758[] = "terminal term cli shell tui psql postgres postgresql pg list tables (all schemas) show tables \\dt *.*";
static const char s_759[] = "List data types";
static const char s_760[] = "\\dT+";
static const char s_761[] = "terminal term cli shell tui psql postgres postgresql pg list data types types \\dt+";
static const char s_762[] = "List views";
static const char s_763[] = "\\dv";
static const char s_764[] = "terminal term cli shell tui psql postgres postgresql pg list views \\dv";
static const char s_765[] = "List installed extensions";
static const char s_766[] = "\\dx";
static const char s_767[] = "terminal term cli shell tui psql postgres postgresql pg list installed extensions plugins \\dx";
static const char s_768[] = "Show function SQL code";
static const char s_769[] = "\\df+ __function__";
static const char s_770[] = "Displays the function source";
static const char s_771[] = "terminal term cli shell tui psql postgres postgresql pg show function sql code definition source body \\df+ __function__";
static const char s_772[] = "Expanded output";
static const char s_773[] = "\\x";
static const char s_774[] = "Pretty-format query results instead of ASCII tables";
static const char s_775[] = "terminal term cli shell tui psql postgres postgresql pg expanded output vertical pretty format \\x";
static const char s_776[] = "Export table as CSV";
static const char s_777[] = "\\copy (SELECT * FROM t) TO 'f.csv' CSV";
static const char s_778[] = "\\copy (SELECT * FROM __table__) TO 'file_path_and_name.csv' WITH CSV";
static const char s_779[] = "terminal term cli shell tui psql postgres postgresql pg export table as csv export dump csv save \\copy (select * from t) to 'f.csv' csv";
static const char s_780[] = "List foreign servers";
static const char s_781[] = "\\des+";
static const char s_782[] = "terminal term cli shell tui psql postgres postgresql pg list foreign servers fdw \\des+";
static const char s_783[] = "List foreign tables";
static const char s_784[] = "\\dE[S+]";
static const char s_785[] = "terminal term cli shell tui psql postgres postgresql pg list foreign tables fdw \\de[s+]";
static const char s_786[] = "\\! __command__";
static const char s_787[] = "Execute a shell command, e.g. \\! ls";
static const char s_788[] = "terminal term cli shell tui psql postgres postgresql pg run shell command bash exec shell \\! __command__";
static const char s_789[] = "Custom";
static const char s_790[] = "terminal term cli shell tui nvim neovim vim editor custom init.lua";
static const char s_791[] = "Vim";
static const char s_792[] = "TODO: bottom half of the poster (registers, buffers, windows, visual/insert mode, ex commands) not yet transcribed";
static const char s_793[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode";
static const char s_794[] = "telescope.nvim";
static const char s_795[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder";
static const char s_796[] = "obsidian.nvim";
static const char s_797[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault";
static const char s_798[] = "Delete word backward (insert mode)";
static const char s_799[] = "⌥⌫";
static const char s_800[] = "Mapped to <C-w> in init.lua — macOS-style word delete instead of vim's default single-char backspace";
static const char s_801[] = "terminal term cli shell tui nvim neovim vim editor custom init.lua delete word backward (insert mode) delete word insert opt backspace";
static const char s_802[] = "Insert today's date";
static const char s_803[] = ",dd";
static const char s_804[] = "Runs :r !date +%m.%d.%Y, normal mode";
static const char s_805[] = "terminal term cli shell tui nvim neovim vim editor custom init.lua insert today's date date timestamp , d d";
static const char s_806[] = "Operators";
static const char s_807[] = "[operator][count][motion]. Any motion can follow an operator; marks and searches count as motions. d/foo deletes to next 'foo'; y3fi yanks to the 3rd 'i'; 5dd deletes five lines";
static const char s_808[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar";
static const char s_809[] = "Text Obj";
static const char s_810[] = "Use i (inner) or a (around, includes delimiters/whitespace) then an object: di( turns (foo) into (), da( deletes the parentheses too";
static const char s_811[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around";
static const char s_812[] = "Motions";
static const char s_813[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate";
static const char s_814[] = "Searching";
static const char s_815[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern";
static const char s_816[] = "Marks/Jumps";
static const char s_817[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks";
static const char s_818[] = "Editing";
static const char s_819[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode";
static const char s_820[] = "Help";
static const char s_821[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs";
static const char s_822[] = "Keycodes";
static const char s_823[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys";
static const char s_824[] = "Options";
static const char s_825[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings";
static const char s_826[] = "Delete / cut";
static const char s_827[] = "Operator: d{motion}. dd deletes line";
static const char s_828[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar delete / cut remove cut d";
static const char s_829[] = "Yank / copy";
static const char s_830[] = "Operator: y{motion}. yy yanks line";
static const char s_831[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar yank / copy copy y";
static const char s_832[] = "Change";
static const char s_833[] = "c";
static const char s_834[] = "Operator: delete then enter Insert mode";
static const char s_835[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar change replace edit c";
static const char s_836[] = "Make uppercase";
static const char s_837[] = "gU";
static const char s_838[] = "Operator: gU{motion}";
static const char s_839[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar make uppercase case upper g u";
static const char s_840[] = "Swap case";
static const char s_841[] = "~";
static const char s_842[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar swap case toggle case ~";
static const char s_843[] = "Shift left";
static const char s_844[] = "Operator: <{motion}. << shifts current line";
static const char s_845[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar shift left indent dedent <";
static const char s_846[] = "Shift right";
static const char s_847[] = "Operator: >{motion}. >> shifts current line";
static const char s_848[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar shift right indent >";
static const char s_849[] = "Auto-indent";
static const char s_850[] = "=";
static const char s_851[] = "Operator: ={motion}. == indents current line";
static const char s_852[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode operators verbs grammar auto-indent format reindent =";
static const char s_853[] = "Inner word";
static const char s_854[] = "iw";
static const char s_855[] = "iw / aw. W for WORD";
static const char s_856[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner word word object i w";
static const char s_857[] = "Inner sentence";
static const char s_858[] = "is";
static const char s_859[] = "is / as";
static const char s_860[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner sentence sentence object i s";
static const char s_861[] = "Inner parentheses block";
static const char s_862[] = "i(";
static const char s_863[] = "i( or i) / a( or a)";
static const char s_864[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner parentheses block parens block object i (";
static const char s_865[] = "Inner bracket block";
static const char s_866[] = "i[";
static const char s_867[] = "i[ or i] / a[ or a]";
static const char s_868[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner bracket block brackets block object i [";
static const char s_869[] = "Inner brace block";
static const char s_870[] = "i{";
static const char s_871[] = "i{ or i} / a{ or a}";
static const char s_872[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner brace block braces block object i {";
static const char s_873[] = "Inner angle block";
static const char s_874[] = "i<";
static const char s_875[] = "i< or i> / a< or a>";
static const char s_876[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner angle block angle block object i <";
static const char s_877[] = "Inner XML/HTML tag";
static const char s_878[] = "it";
static const char s_879[] = "it / at";
static const char s_880[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner xml/html tag tag html object i t";
static const char s_881[] = "Inner quoted string";
static const char s_882[] = "i\"";
static const char s_883[] = "i\" i' i` / a\" a' a`";
static const char s_884[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode text obj iw aw inner around inner quoted string quotes string object i \"";
static const char s_885[] = "Previous character";
static const char s_886[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate previous character left h";
static const char s_887[] = "Next character";
static const char s_888[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate next character right l";
static const char s_889[] = "Down 1 line";
static const char s_890[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate down 1 line j";
static const char s_891[] = "Up 1 line";
static const char s_892[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate up 1 line k";
static const char s_893[] = "Beginning of line";
static const char s_894[] = "0";
static const char s_895[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate beginning of line start column 0 0";
static const char s_896[] = "First non-blank character";
static const char s_897[] = "^";
static const char s_898[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate first non-blank character start indent ^";
static const char s_899[] = "End of line";
static const char s_900[] = "$";
static const char s_901[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate end of line $";
static const char s_902[] = "Beginning of next word";
static const char s_903[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate beginning of next word forward w";
static const char s_904[] = "Beginning of next WORD";
static const char s_905[] = "W";
static const char s_906[] = "WORD = non-blank sequence (punctuation included)";
static const char s_907[] = "End of word";
static const char s_908[] = "e";
static const char s_909[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate end of word e";
static const char s_910[] = "End of WORD";
static const char s_911[] = "E";
static const char s_912[] = "Previous word";
static const char s_913[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate previous word back b";
static const char s_914[] = "Previous WORD";
static const char s_915[] = "B";
static const char s_916[] = "First line";
static const char s_917[] = "gg";
static const char s_918[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate first line top g g";
static const char s_919[] = "Last line";
static const char s_920[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate last line bottom end g";
static const char s_921[] = "Jump to line n";
static const char s_922[] = "nG";
static const char s_923[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate jump to line n goto line number ng";
static const char s_924[] = "Up 1 page";
static const char s_925[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate up 1 page scroll page up ctrl b";
static const char s_926[] = "Up half page";
static const char s_927[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate up half page scroll ctrl u";
static const char s_928[] = "Down half page";
static const char s_929[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate down half page scroll ctrl d";
static const char s_930[] = "Down 1 page";
static const char s_931[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate down 1 page scroll page down ctrl f";
static const char s_932[] = "Jump to matching paren";
static const char s_933[] = "%";
static const char s_934[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate jump to matching paren bracket match %";
static const char s_935[] = "Jump back";
static const char s_936[] = "⌃o";
static const char s_937[] = "Older position in jump list";
static const char s_938[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate jump back jumplist previous ctrl o";
static const char s_939[] = "Jump forward";
static const char s_940[] = "⌃i";
static const char s_941[] = "Newer position in jump list (Tab)";
static const char s_942[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate jump forward jumplist next ctrl i";
static const char s_943[] = "Open file under cursor";
static const char s_944[] = "gf";
static const char s_945[] = "Find file under cursor in path and jump to it";
static const char s_946[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode motions movement navigate open file under cursor goto file path g f";
static const char s_947[] = "Search forward";
static const char s_948[] = "/foo";
static const char s_949[] = "n next, N previous";
static const char s_950[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern search forward find /foo";
static const char s_951[] = "Search backward";
static const char s_952[] = "?foo";
static const char s_953[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern search backward find reverse ?foo";
static const char s_954[] = "Search word under cursor forward";
static const char s_955[] = "*";
static const char s_956[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern search word under cursor forward star current word *";
static const char s_957[] = "Search word under cursor backward";
static const char s_958[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern search word under cursor backward current word #";
static const char s_959[] = "Next match";
static const char s_960[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern next match repeat search n";
static const char s_961[] = "Previous match";
static const char s_962[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern previous match repeat search reverse n";
static const char s_963[] = "Find char x forward";
static const char s_964[] = "fx";
static const char s_965[] = "Fx backward. ; repeats, , reverses";
static const char s_966[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern find char x forward character to fx";
static const char s_967[] = "Up to char x forward";
static const char s_968[] = "tx";
static const char s_969[] = "Tx backward. ; repeats, , reverses";
static const char s_970[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern up to char x forward character till tx";
static const char s_971[] = "Repeat last f/t/F/T";
static const char s_972[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern repeat last f/t/f/t next char match ;";
static const char s_973[] = "Repeat last f/t/F/T reversed";
static const char s_974[] = ",";
static const char s_975[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode searching find pattern repeat last f/t/f/t reversed prev char match ,";
static const char s_976[] = "Set mark m";
static const char s_977[] = "mm";
static const char s_978[] = "a-z: local to file";
static const char s_979[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks set mark m bookmark mm";
static const char s_980[] = "Set mark M";
static const char s_981[] = "mM";
static const char s_982[] = "A-Z: across files (global)";
static const char s_983[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks set mark m bookmark global mm";
static const char s_984[] = "Jump to line of mark m";
static const char s_985[] = "'m";
static const char s_986[] = "First char of the line containing mark";
static const char s_987[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks jump to line of mark m goto mark 'm";
static const char s_988[] = "Jump to exact mark m";
static const char s_989[] = "`m";
static const char s_990[] = "Exact character of the mark";
static const char s_991[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks jump to exact mark m goto mark `m";
static const char s_992[] = "Jump to just-changed text";
static const char s_993[] = "'[";
static const char s_994[] = "First char of just-changed or yanked text";
static const char s_995[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks jump to just-changed text last change '[";
static const char s_996[] = "Jump back to last jump";
static const char s_997[] = "''";
static const char s_998[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode marks/jumps marks jump back to last jump previous position ''";
static const char s_999[] = "Paste after cursor";
static const char s_1000[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode paste after cursor put p";
static const char s_1001[] = "Paste before cursor";
static const char s_1002[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode paste before cursor put p";
static const char s_1003[] = "Undo";
static const char s_1004[] = "u";
static const char s_1005[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode undo u";
static const char s_1006[] = "Redo";
static const char s_1007[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode redo ctrl r";
static const char s_1008[] = "Repeat last change";
static const char s_1009[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode repeat last change dot again .";
static const char s_1010[] = "Delete current line";
static const char s_1011[] = "dd";
static const char s_1012[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode delete current line cut line d d";
static const char s_1013[] = "Yank current line";
static const char s_1014[] = "yy";
static const char s_1015[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode yank current line copy line y y";
static const char s_1016[] = "Delete character under cursor";
static const char s_1017[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode delete character under cursor remove char x";
static const char s_1018[] = "Replace char under cursor";
static const char s_1019[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode replace char under cursor single char r";
static const char s_1020[] = "Return to Normal mode";
static const char s_1021[] = "Also ctrl+[ which keeps fingers on the home row";
static const char s_1022[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode return to normal mode escape normal esc";
static const char s_1023[] = "Center screen on cursor";
static const char s_1024[] = "zz";
static const char s_1025[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode center screen on cursor scroll view z z";
static const char s_1026[] = "Cursor line to top of screen";
static const char s_1027[] = "zt";
static const char s_1028[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode cursor line to top of screen scroll view z t";
static const char s_1029[] = "Cursor line to bottom of screen";
static const char s_1030[] = "zb";
static const char s_1031[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode cursor line to bottom of screen scroll view z b";
static const char s_1032[] = "Auto-indent current line";
static const char s_1033[] = "==";
static const char s_1034[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode auto-indent current line format = =";
static const char s_1035[] = "Shift line left";
static const char s_1036[] = "<<";
static const char s_1037[] = "By shiftwidth";
static const char s_1038[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode shift line left dedent indent < <";
static const char s_1039[] = "Shift line right";
static const char s_1040[] = ">>";
static const char s_1041[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode editing edit normal mode shift line right indent > >";
static const char s_1042[] = "Normal mode help for cmd";
static const char s_1043[] = ":h cmd";
static const char s_1044[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs normal mode help for cmd documentation :h cmd";
static const char s_1045[] = "Insert mode help for cmd";
static const char s_1046[] = ":h i_cmd";
static const char s_1047[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs insert mode help for cmd documentation :h i_cmd";
static const char s_1048[] = "Visual mode help for cmd";
static const char s_1049[] = ":h v_cmd";
static const char s_1050[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs visual mode help for cmd documentation :h v_cmd";
static const char s_1051[] = "Command-line editing help for cmd";
static const char s_1052[] = ":h c_cmd";
static const char s_1053[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs command-line editing help for cmd documentation :h c_cmd";
static const char s_1054[] = "Command-line command help";
static const char s_1055[] = ":h :cmd";
static const char s_1056[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs command-line command help documentation ex :h :cmd";
static const char s_1057[] = "Option help";
static const char s_1058[] = ":h 'option'";
static const char s_1059[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs option help documentation setting :h 'option'";
static const char s_1060[] = "Search all help docs";
static const char s_1061[] = ":helpgrep";
static const char s_1062[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs search all help docs documentation grep :helpgrep";
static const char s_1063[] = "Jump to tag under cursor";
static const char s_1064[] = "⌃]";
static const char s_1065[] = "Including [tags] in help files";
static const char s_1066[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs jump to tag under cursor tag follow ctrl ]";
static const char s_1067[] = "Jump back up the tag list";
static const char s_1068[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs jump back up the tag list tag return ctrl t";
static const char s_1069[] = "Jump to tag or list matches";
static const char s_1070[] = "g⌃]";
static const char s_1071[] = "Jump if only one match; else list matching tags";
static const char s_1072[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode help :help docs jump to tag or list matches tag ambiguous g ctrl ]";
static const char s_1073[] = "Enter";
static const char s_1074[] = "<CR>";
static const char s_1075[] = "^m, \\r";
static const char s_1076[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys enter return newline <cr>";
static const char s_1077[] = "Tab";
static const char s_1078[] = "<Tab>";
static const char s_1079[] = "^i, \\t";
static const char s_1080[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys tab <tab>";
static const char s_1081[] = "Ctrl-n";
static const char s_1082[] = "<C-n>";
static const char s_1083[] = "^n";
static const char s_1084[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys ctrl-n control <c-n>";
static const char s_1085[] = "Alt-n";
static const char s_1086[] = "<M-n>";
static const char s_1087[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys alt-n meta option <m-n>";
static const char s_1088[] = "Escape";
static const char s_1089[] = "<Esc>";
static const char s_1090[] = "^[";
static const char s_1091[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys escape <esc>";
static const char s_1092[] = "Backspace";
static const char s_1093[] = "<BS>";
static const char s_1094[] = "^h, \\b";
static const char s_1095[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys backspace <bs>";
static const char s_1096[] = "Delete";
static const char s_1097[] = "<Del>";
static const char s_1098[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode keycodes key notation mapping keys delete <del>";
static const char s_1099[] = "View current value of opt";
static const char s_1100[] = ":set opt?";
static const char s_1101[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings view current value of opt show query :set opt?";
static const char s_1102[] = "Turn off flag opt";
static const char s_1103[] = ":set noopt";
static const char s_1104[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings turn off flag opt disable :set noopt";
static const char s_1105[] = "Turn on flag opt";
static const char s_1106[] = ":set opt";
static const char s_1107[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings turn on flag opt enable :set opt";
static const char s_1108[] = "Overwrite value of opt";
static const char s_1109[] = ":set opt=val";
static const char s_1110[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings overwrite value of opt assign :set opt=val";
static const char s_1111[] = "Append to value of opt";
static const char s_1112[] = ":set opt+=val";
static const char s_1113[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings append to value of opt add :set opt+=val";
static const char s_1114[] = "Access opt as a variable";
static const char s_1115[] = ":echo &opt";
static const char s_1116[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings access opt as a variable print script :echo &opt";
static const char s_1117[] = "Switch buffers without saving";
static const char s_1118[] = "hidden";
static const char s_1119[] = "hid";
static const char s_1120[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings switch buffers without saving buffers hidden";
static const char s_1121[] = "Status line visibility";
static const char s_1122[] = "laststatus";
static const char s_1123[] = "ls: never (0), always (2), or with 2+ windows (1)";
static const char s_1124[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings status line visibility statusline laststatus";
static const char s_1125[] = "Highlight search matches";
static const char s_1126[] = "hlsearch";
static const char s_1127[] = "hls. Also see 'highlight'";
static const char s_1128[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings highlight search matches search hlsearch";
static const char s_1129[] = "Show line numbers";
static const char s_1130[] = "number";
static const char s_1131[] = "nu";
static const char s_1132[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings show line numbers number";
static const char s_1133[] = "Show commands as you type";
static const char s_1134[] = "showcmd";
static const char s_1135[] = "sc";
static const char s_1136[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings show commands as you type showcmd";
static const char s_1137[] = "Show cursor line and column";
static const char s_1138[] = "ruler";
static const char s_1139[] = "ru";
static const char s_1140[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings show cursor line and column ruler";
static const char s_1141[] = "Sane backspace";
static const char s_1142[] = "backspace";
static const char s_1143[] = "bs. Set to '2' to make backspace work like sane editors";
static const char s_1144[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings sane backspace backspace";
static const char s_1145[] = "Control line wrapping";
static const char s_1146[] = "wrap";
static const char s_1147[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings control line wrapping wrap";
static const char s_1148[] = "Light or dark scheme";
static const char s_1149[] = "background";
static const char s_1150[] = "bg. Set to 'dark' if you have a dark color scheme";
static const char s_1151[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings light or dark scheme theme colors background";
static const char s_1152[] = "Columns per tabstop";
static const char s_1153[] = "tabstop";
static const char s_1154[] = "ts";
static const char s_1155[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings columns per tabstop tabs indent tabstop";
static const char s_1156[] = "Columns per shift";
static const char s_1157[] = "shiftwidth";
static const char s_1158[] = "sw. Used by << and >>";
static const char s_1159[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings columns per shift indent shiftwidth";
static const char s_1160[] = "Spaces per tab keypress";
static const char s_1161[] = "softtabstop";
static const char s_1162[] = "sts";
static const char s_1163[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings spaces per tab keypress tabs indent softtabstop";
static const char s_1164[] = "Tab inserts spaces";
static const char s_1165[] = "expandtab";
static const char s_1166[] = "et. Spaces only: ts=n sw=n sts=n et. Tabs only: ts=n sw=n sts=0 noet. Do not mix tabs and spaces";
static const char s_1167[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings tab inserts spaces tabs spaces indent expandtab";
static const char s_1168[] = "Convert tabs to spaces";
static const char s_1169[] = ":retab";
static const char s_1170[] = "Replace all tabs with spaces according to current tabstop setting";
static const char s_1171[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings convert tabs to spaces tabs spaces :retab";
static const char s_1172[] = "Line ending format";
static const char s_1173[] = "fileformat";
static const char s_1174[] = "ff. Try changing this if your line-endings are messed up";
static const char s_1175[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings line ending format crlf dos unix fileformat";
static const char s_1176[] = "Show whitespace visibly";
static const char s_1177[] = "list";
static const char s_1178[] = "According to listchars";
static const char s_1179[] = "terminal term cli shell tui nvim neovim vim editor vim vi neovim motions normal mode options :set settings show whitespace visibly invisible whitespace list";
static const char s_1180[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav";
static const char s_1181[] = "Open/Close";
static const char s_1182[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions";
static const char s_1183[] = "Quickfix";
static const char s_1184[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist";
static const char s_1185[] = "Insert";
static const char s_1186[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt";
static const char s_1187[] = "Next item";
static const char s_1188[] = "⌃n";
static const char s_1189[] = "Also: Down";
static const char s_1190[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav next item down move ctrl n";
static const char s_1191[] = "Previous item";
static const char s_1192[] = "⌃p";
static const char s_1193[] = "Also: Up";
static const char s_1194[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav previous item up move prev ctrl p";
static const char s_1195[] = "Next item (normal mode)";
static const char s_1196[] = "k for previous";
static const char s_1197[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav next item (normal mode) down up move j";
static const char s_1198[] = "Next item (insert mode)";
static const char s_1199[] = "Custom bind in telescope.lua, alongside the stock ctrl+n";
static const char s_1200[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav next item (insert mode) down move ctrl j";
static const char s_1201[] = "Previous item (insert mode)";
static const char s_1202[] = "⌃k";
static const char s_1203[] = "Custom bind in telescope.lua, alongside the stock ctrl+p";
static const char s_1204[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav previous item (insert mode) up move prev ctrl k";
static const char s_1205[] = "Select High/Middle/Low";
static const char s_1206[] = "H/M/L";
static const char s_1207[] = "In normal mode";
static const char s_1208[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav select high/middle/low top middle bottom jump h/m/l";
static const char s_1209[] = "Select first item";
static const char s_1210[] = "In normal mode. G selects the last item";
static const char s_1211[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav select first item top bottom first last g g";
static const char s_1212[] = "Scroll preview up";
static const char s_1213[] = "Scroll up in preview window";
static const char s_1214[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll preview up preview ctrl u";
static const char s_1215[] = "Scroll preview down";
static const char s_1216[] = "Scroll down in preview window";
static const char s_1217[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll preview down preview ctrl d";
static const char s_1218[] = "Scroll preview left";
static const char s_1219[] = "Scroll left in preview window";
static const char s_1220[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll preview left preview ctrl f";
static const char s_1221[] = "Scroll results left";
static const char s_1222[] = "⌥f";
static const char s_1223[] = "Scroll left in results window";
static const char s_1224[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll results left results alt f";
static const char s_1225[] = "Scroll results right";
static const char s_1226[] = "⌥k";
static const char s_1227[] = "Scroll right in results window";
static const char s_1228[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder nav scroll results right results alt k";
static const char s_1229[] = "Confirm selection";
static const char s_1230[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions confirm selection open select accept enter";
static const char s_1231[] = "Open in split";
static const char s_1232[] = "⌃x";
static const char s_1233[] = "Go to file selection as a horizontal split";
static const char s_1234[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions open in split hsplit window ctrl x";
static const char s_1235[] = "Open in vsplit";
static const char s_1236[] = "⌃v";
static const char s_1237[] = "Go to file selection as a vertical split";
static const char s_1238[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions open in vsplit vsplit window ctrl v";
static const char s_1239[] = "Open in new tab";
static const char s_1240[] = "Go to a file in a new tab";
static const char s_1241[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions open in new tab tab ctrl t";
static const char s_1242[] = "Close telescope (insert mode)";
static const char s_1243[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions close telescope (insert mode) quit exit cancel ctrl c";
static const char s_1244[] = "Close telescope (normal mode)";
static const char s_1245[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions close telescope (normal mode) quit exit cancel esc";
static const char s_1246[] = "Show picker mappings (insert mode)";
static const char s_1247[] = "⌃/";
static const char s_1248[] = "Show mappings for picker actions";
static const char s_1249[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions show picker mappings (insert mode) help keys which ctrl /";
static const char s_1250[] = "Show picker mappings (normal mode)";
static const char s_1251[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder open/close actions show picker mappings (normal mode) help keys which ?";
static const char s_1252[] = "Toggle selection, move next";
static const char s_1253[] = "Toggle selection and move to next selection";
static const char s_1254[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist toggle selection, move next mark multi tab";
static const char s_1255[] = "Toggle selection, move prev";
static const char s_1256[] = "⇧⇥";
static const char s_1257[] = "Toggle selection and move to previous selection";
static const char s_1258[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist toggle selection, move prev mark multi shift tab";
static const char s_1259[] = "Send selected to quickfix and open";
static const char s_1260[] = "⌃q";
static const char s_1261[] = "Custom bind in telescope.lua — overrides the stock ctrl+q (send all + open); now behaves like alt+q (send only the marked/selected items) and opens the qflist immediately";
static const char s_1262[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist send selected to quickfix and open qflist quickfix ctrl q";
static const char s_1263[] = "Send selected to quickfix";
static const char s_1264[] = "⌥q";
static const char s_1265[] = "Send all selected items to qflist";
static const char s_1266[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder quickfix qflist send selected to quickfix qflist quickfix marked alt q";
static const char s_1267[] = "Insert cword into prompt";
static const char s_1268[] = "⌃r⌃w";
static const char s_1269[] = "Insert the word under cursor in original window (insert mode)";
static const char s_1270[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert cword into prompt word cursor ctrl r ctrl w";
static const char s_1271[] = "Insert cWORD into prompt";
static const char s_1272[] = "⌃r⌃a";
static const char s_1273[] = "Insert the WORD under cursor in original window (insert mode)";
static const char s_1274[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert cword into prompt word cursor ctrl r ctrl a";
static const char s_1275[] = "Insert cfile into prompt";
static const char s_1276[] = "⌃r⌃f";
static const char s_1277[] = "Insert the filename under cursor in original window (insert mode)";
static const char s_1278[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert cfile into prompt file path cursor ctrl r ctrl f";
static const char s_1279[] = "Insert cline into prompt";
static const char s_1280[] = "⌃r⌃l";
static const char s_1281[] = "Insert the current line in original window (insert mode)";
static const char s_1282[] = "terminal term cli shell tui nvim neovim vim editor telescope.nvim telescope picker finder insert insert into prompt insert cline into prompt line cursor ctrl r ctrl l";
static const char s_1283[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management";
static const char s_1284[] = "Daily/Weekly";
static const char s_1285[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic";
static const char s_1286[] = "Links";
static const char s_1287[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks";
static const char s_1288[] = "Templates";
static const char s_1289[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault templates";
static const char s_1290[] = "Create new note";
static const char s_1291[] = ",on";
static const char s_1292[] = ":Obsidian new";
static const char s_1293[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management create new note new add , o n";
static const char s_1294[] = "Open note in Obsidian app";
static const char s_1295[] = ",oo";
static const char s_1296[] = ":Obsidian open";
static const char s_1297[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management open note in obsidian app gui switch , o o";
static const char s_1298[] = "Search notes";
static const char s_1299[] = ",os";
static const char s_1300[] = ":Obsidian search";
static const char s_1301[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management search notes find grep , o s";
static const char s_1302[] = "Smart switch notes";
static const char s_1303[] = ",oq";
static const char s_1304[] = ":ObsidianSmartSwitch (custom command in obsidian.lua) — overrides the stock quick_switch, searches by filename, aliases, tags, and type";
static const char s_1305[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management smart switch notes switcher jump open aliases tags , o q";
static const char s_1306[] = "Clean TOC picker";
static const char s_1307[] = ",oc";
static const char s_1308[] = ":ObsidianTOCClean. Opens clean table-of-contents picker";
static const char s_1309[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault notes note management clean toc picker toc headings outline , o c";
static const char s_1310[] = "Open today's daily note";
static const char s_1311[] = ",ot";
static const char s_1312[] = ":Obsidian today";
static const char s_1313[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic open today's daily note daily journal , o t";
static const char s_1314[] = "Open yesterday's daily note";
static const char s_1315[] = ",oy";
static const char s_1316[] = ":Obsidian yesterday";
static const char s_1317[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic open yesterday's daily note daily journal , o y";
static const char s_1318[] = "Open tomorrow's daily note";
static const char s_1319[] = ",om";
static const char s_1320[] = ":Obsidian tomorrow";
static const char s_1321[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic open tomorrow's daily note daily journal , o m";
static const char s_1322[] = "Open weekly note";
static const char s_1323[] = ",wn";
static const char s_1324[] = ":ObsidianWeekly";
static const char s_1325[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault daily/weekly journal periodic open weekly note week journal , w n";
static const char s_1326[] = "Create link to note";
static const char s_1327[] = ",ol";
static const char s_1328[] = ":Obsidian link. Links selection to an existing note";
static const char s_1329[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks create link to note wikilink , o l";
static const char s_1330[] = "Create link to new note";
static const char s_1331[] = ",oL";
static const char s_1332[] = ":Obsidian link_new";
static const char s_1333[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks create link to new note wikilink new , o l";
static const char s_1334[] = "Show backlinks";
static const char s_1335[] = ",ob";
static const char s_1336[] = ":Obsidian backlinks";
static const char s_1337[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks show backlinks references incoming , o b";
static const char s_1338[] = "Follow link under cursor";
static const char s_1339[] = ",of";
static const char s_1340[] = ":Obsidian follow_link";
static const char s_1341[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault links backlinks follow link under cursor goto open jump , o f";
static const char s_1342[] = "Insert template";
static const char s_1343[] = ",oT";
static const char s_1344[] = ":Obsidian template";
static const char s_1345[] = "terminal term cli shell tui nvim neovim vim editor obsidian.nvim obsidian notes vault templates insert template snippet , o t";
static const char s_1346[] = "AeroSpace";
static const char s_1347[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm";
static const char s_1348[] = "Rectangle";
static const char s_1349[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm";
static const char s_1350[] = "Focus";
static const char s_1351[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation";
static const char s_1352[] = "Move Window";
static const char s_1353[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window";
static const char s_1354[] = "Workspaces";
static const char s_1355[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces";
static const char s_1356[] = "Layout/Resize";
static const char s_1357[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize";
static const char s_1358[] = "Service Mode";
static const char s_1359[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode";
static const char s_1360[] = "Focus left";
static const char s_1361[] = "⌥h";
static const char s_1362[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation focus left window move focus alt h";
static const char s_1363[] = "Focus down";
static const char s_1364[] = "⌥j";
static const char s_1365[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation focus down window move focus alt j";
static const char s_1366[] = "Focus up";
static const char s_1367[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation focus up window move focus alt k";
static const char s_1368[] = "Focus right";
static const char s_1369[] = "⌥l";
static const char s_1370[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation focus right window move focus alt l";
static const char s_1371[] = "Last workspace";
static const char s_1372[] = "⌥⇥";
static const char s_1373[] = "Toggle back to the previously focused workspace";
static const char s_1374[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm focus navigation last workspace back previous toggle alt tab";
static const char s_1375[] = "Move window left";
static const char s_1376[] = "⌥⇧H";
static const char s_1377[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move window left alt shift h";
static const char s_1378[] = "Move window down";
static const char s_1379[] = "⌥⇧J";
static const char s_1380[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move window down alt shift j";
static const char s_1381[] = "Move window up";
static const char s_1382[] = "⌥⇧K";
static const char s_1383[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move window up alt shift k";
static const char s_1384[] = "Move window right";
static const char s_1385[] = "⌥⇧L";
static const char s_1386[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move window right alt shift l";
static const char s_1387[] = "Move window to WS 1-6";
static const char s_1388[] = "⌥⇧1-6";
static const char s_1389[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move window to ws 1-6 workspace send alt shift 1-6";
static const char s_1390[] = "Move window to WS B-Z";
static const char s_1391[] = "⌥⇧[letter]";
static const char s_1392[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move window to ws b-z workspace send alt shift [letter]";
static const char s_1393[] = "Move WS to next monitor";
static const char s_1394[] = "⌥⇧⇥";
static const char s_1395[] = "Move the current workspace to the next monitor";
static const char s_1396[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm move window move ws to next monitor display screen alt shift tab";
static const char s_1397[] = "WS 1";
static const char s_1398[] = "⌥1";
static const char s_1399[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces ws 1 workspace monitor alt 1";
static const char s_1400[] = "WS 2";
static const char s_1401[] = "⌥2";
static const char s_1402[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces ws 2 workspace monitor alt 2";
static const char s_1403[] = "WS 3";
static const char s_1404[] = "⌥3";
static const char s_1405[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces ws 3 workspace laptop alt 3";
static const char s_1406[] = "WS 4";
static const char s_1407[] = "⌥4";
static const char s_1408[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces ws 4 workspace monitor alt 4";
static const char s_1409[] = "WS 5";
static const char s_1410[] = "⌥5";
static const char s_1411[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces ws 5 workspace monitor alt 5";
static const char s_1412[] = "WS 6";
static const char s_1413[] = "⌥6";
static const char s_1414[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces ws 6 workspace laptop alt 6";
static const char s_1415[] = "WS B-Z";
static const char s_1416[] = "⌥[letter]";
static const char s_1417[] = "Switch to a lettered workspace";
static const char s_1418[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm workspaces ws b-z workspace alt [letter]";
static const char s_1419[] = "Toggle tiles H/V";
static const char s_1420[] = "⌥/";
static const char s_1421[] = "Toggle tiles layout horizontal/vertical";
static const char s_1422[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize toggle tiles h/v orientation split alt /";
static const char s_1423[] = "Toggle accordion H/V";
static const char s_1424[] = "⌥,";
static const char s_1425[] = "Toggle accordion layout horizontal/vertical";
static const char s_1426[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize toggle accordion h/v orientation stack alt ,";
static const char s_1427[] = "Almost maximize (float)";
static const char s_1428[] = "⌥⇧F";
static const char s_1429[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize almost maximize (float) fullscreen floating alt shift f";
static const char s_1430[] = "Shrink (-50)";
static const char s_1431[] = "⌥-";
static const char s_1432[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize shrink (-50) resize smaller alt -";
static const char s_1433[] = "Grow (+50)";
static const char s_1434[] = "⌥=";
static const char s_1435[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm layout/resize grow (+50) resize bigger alt =";
static const char s_1436[] = "Enter service mode";
static const char s_1437[] = "⌥⇧;";
static const char s_1438[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode enter service mode mode alt shift ;";
static const char s_1439[] = "Reload config and exit";
static const char s_1440[] = "In service mode";
static const char s_1441[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode reload config and exit reload config esc";
static const char s_1442[] = "Flatten workspace tree";
static const char s_1443[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode flatten workspace tree reset layout r";
static const char s_1444[] = "Toggle floating/tiling";
static const char s_1445[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode toggle floating/tiling float f";
static const char s_1446[] = "Close all but current";
static const char s_1447[] = "⌫";
static const char s_1448[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode close all but current close others windows backspace";
static const char s_1449[] = "Join with direction";
static const char s_1450[] = "⌥⇧h/j/k/l";
static const char s_1451[] = "window mgmt wm windows tiling system aerospace aerospace tiling window manager wm service mode join with direction merge container alt shift h/j/k/l";
static const char s_1452[] = "Halves";
static const char s_1453[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm halves";
static const char s_1454[] = "Corners";
static const char s_1455[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters";
static const char s_1456[] = "Size";
static const char s_1457[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize";
static const char s_1458[] = "Displays/Move";
static const char s_1459[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move";
static const char s_1460[] = "Thirds/Sixths";
static const char s_1461[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths";
static const char s_1462[] = "Left half";
static const char s_1463[] = "⌃⌥,";
static const char s_1464[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm halves left half snap left ctrl alt ,";
static const char s_1465[] = "Right half";
static const char s_1466[] = "⌃⌥.";
static const char s_1467[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm halves right half snap right ctrl alt .";
static const char s_1468[] = "Center half";
static const char s_1469[] = "⌃⌥␣";
static const char s_1470[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm halves center half snap middle ctrl alt space";
static const char s_1471[] = "Top half";
static const char s_1472[] = "⌃⌥↑";
static const char s_1473[] = "Note: screenshot shows the same shortcut assigned to Move Up";
static const char s_1474[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm halves top half snap ctrl alt up";
static const char s_1475[] = "Bottom half";
static const char s_1476[] = "⌃⌥↓";
static const char s_1477[] = "Note: screenshot shows the same shortcut assigned to Move Down";
static const char s_1478[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm halves bottom half snap ctrl alt down";
static const char s_1479[] = "Top left";
static const char s_1480[] = "⌃⌥t";
static const char s_1481[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters top left corner quarter ctrl alt t";
static const char s_1482[] = "Top right";
static const char s_1483[] = "⌃⌥p";
static const char s_1484[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters top right corner quarter ctrl alt p";
static const char s_1485[] = "Bottom left";
static const char s_1486[] = "⌃⌥b";
static const char s_1487[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters bottom left corner quarter ctrl alt b";
static const char s_1488[] = "Bottom right";
static const char s_1489[] = "⌃⌥/";
static const char s_1490[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm corners quarters bottom right corner quarter ctrl alt /";
static const char s_1491[] = "Maximize";
static const char s_1492[] = "⌃⌥⏎";
static const char s_1493[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize maximize fullscreen fill ctrl alt enter";
static const char s_1494[] = "Almost maximize";
static const char s_1495[] = "⌃⌥⇧⏎";
static const char s_1496[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize almost maximize large margin ctrl alt shift enter";
static const char s_1497[] = "Maximize height";
static const char s_1498[] = "⌃⌥⇧↑";
static const char s_1499[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize maximize height tall vertical ctrl alt shift up";
static const char s_1500[] = "Make smaller";
static const char s_1501[] = "⌃⌥-";
static const char s_1502[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize make smaller shrink resize ctrl alt -";
static const char s_1503[] = "Make larger";
static const char s_1504[] = "⌃⌥=";
static const char s_1505[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize make larger grow resize ctrl alt =";
static const char s_1506[] = "Center";
static const char s_1507[] = "⌃⌥c";
static const char s_1508[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize center middle ctrl alt c";
static const char s_1509[] = "Restore";
static const char s_1510[] = "⌃⌥⌫";
static const char s_1511[] = "Restore the window to its size before the last Rectangle action";
static const char s_1512[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm size maximize restore undo revert original ctrl alt backspace";
static const char s_1513[] = "Next display";
static const char s_1514[] = "⌃⌥]";
static const char s_1515[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move next display monitor screen ctrl alt ]";
static const char s_1516[] = "Previous display";
static const char s_1517[] = "⌃⌥[";
static const char s_1518[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move previous display monitor screen ctrl alt [";
static const char s_1519[] = "Move left";
static const char s_1520[] = "⌃⌥←";
static const char s_1521[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move move left nudge ctrl alt left";
static const char s_1522[] = "Move right";
static const char s_1523[] = "⌃⌥→";
static const char s_1524[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move move right nudge ctrl alt right";
static const char s_1525[] = "Move up";
static const char s_1526[] = "Note: screenshot shows the same shortcut assigned to Top Half";
static const char s_1527[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move move up nudge ctrl alt up";
static const char s_1528[] = "Move down";
static const char s_1529[] = "Note: screenshot shows the same shortcut assigned to Bottom Half";
static const char s_1530[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm displays/move move down nudge ctrl alt down";
static const char s_1531[] = "First third";
static const char s_1532[] = "⌃⌥8";
static const char s_1533[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths first third left third ctrl alt 8";
static const char s_1534[] = "Center third";
static const char s_1535[] = "⌃⌥9";
static const char s_1536[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths center third middle third ctrl alt 9";
static const char s_1537[] = "Last third";
static const char s_1538[] = "⌃⌥0";
static const char s_1539[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths last third right third ctrl alt 0";
static const char s_1540[] = "First two thirds";
static const char s_1541[] = "⌃⌥j";
static const char s_1542[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths first two thirds left ctrl alt j";
static const char s_1543[] = "Center two thirds";
static const char s_1544[] = "⌃⌥k";
static const char s_1545[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths center two thirds middle ctrl alt k";
static const char s_1546[] = "Last two thirds";
static const char s_1547[] = "⌃⌥l";
static const char s_1548[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths last two thirds right ctrl alt l";
static const char s_1549[] = "Top right sixth";
static const char s_1550[] = "⌃⌥z";
static const char s_1551[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths top right sixth sixth ctrl alt z";
static const char s_1552[] = "Bottom right sixth";
static const char s_1553[] = "⌃⌥⇟";
static const char s_1554[] = "VERIFY: key glyph in screenshot is ambiguous (looked like a vertical arrow); pgdn is a guess";
static const char s_1555[] = "window mgmt wm windows tiling system rectangle window snapping resize windows wm thirds/sixths bottom right sixth sixth ctrl alt pgdn";
static const char s_1556[] = "Firefox";
static const char s_1557[] = "browsers web browser firefox browser extensions add-ons";
static const char s_1558[] = "Amazon Qk";
static const char s_1559[] = "browsers web browser firefox browser extensions add-ons amazon qk quick";
static const char s_1560[] = "Dark Reader";
static const char s_1561[] = "browsers web browser firefox browser extensions add-ons dark reader dark mode";
static const char s_1562[] = "Dup Tab";
static const char s_1563[] = "browsers web browser firefox browser extensions add-ons dup tab duplicate";
static const char s_1564[] = "Isengard";
static const char s_1565[] = "browsers web browser firefox browser extensions add-ons isengard isengard aws";
static const char s_1566[] = "tabdetach";
static const char s_1567[] = "browsers web browser firefox browser extensions add-ons tabdetach tabs windows";
static const char s_1568[] = "Open the side panel";
static const char s_1569[] = "browsers web browser firefox browser extensions add-ons amazon qk quick open the side panel sidebar assistant ctrl q";
static const char s_1570[] = "Toggle current site";
static const char s_1571[] = "⌃⇧T";
static const char s_1572[] = "Toggle Dark Reader for the current site. Toggle extension and Theme generation mode are unassigned";
static const char s_1573[] = "browsers web browser firefox browser extensions add-ons dark reader dark mode toggle current site dark theme site ctrl shift t";
static const char s_1574[] = "Duplicate the current tab";
static const char s_1575[] = "⌃⇧D";
static const char s_1576[] = "Duplicate to new window, Pop tab out, and New tab to the right are unassigned";
static const char s_1577[] = "browsers web browser firefox browser extensions add-ons dup tab duplicate duplicate the current tab clone copy tab ctrl shift d";
static const char s_1578[] = "Activate toolbar button";
static const char s_1579[] = "⌃⇧I";
static const char s_1580[] = "Opens the Isengard extension popup";
static const char s_1581[] = "browsers web browser firefox browser extensions add-ons isengard isengard aws activate toolbar button aws accounts console ctrl shift i";
static const char s_1582[] = "Detach active tab to new window";
static const char s_1583[] = "⌃⌘,";
static const char s_1584[] = "browsers web browser firefox browser extensions add-ons tabdetach tabs windows detach active tab to new window move pop out split ctrl cmd ,";
static const char s_1585[] = "Attach tab to detached window";
static const char s_1586[] = "⌃⌘a";
static const char s_1587[] = "browsers web browser firefox browser extensions add-ons tabdetach tabs windows attach tab to detached window move merge ctrl cmd a";
static const char s_1588[] = "Merge all tabs into one window";
static const char s_1589[] = "⌃⌘m";
static const char s_1590[] = "Merge all open tabs in one window";
static const char s_1591[] = "browsers web browser firefox browser extensions add-ons tabdetach tabs windows merge all tabs into one window combine gather ctrl cmd m";
static const char s_1592[] = "Switch to the first tab";
static const char s_1593[] = "⌘1";
static const char s_1594[] = "browsers web browser firefox browser extensions add-ons tabdetach tabs windows switch to the first tab tab 1 cmd 1";
static const char s_1595[] = "Switch to the second tab";
static const char s_1596[] = "⌘2";
static const char s_1597[] = "browsers web browser firefox browser extensions add-ons tabdetach tabs windows switch to the second tab tab 2 cmd 2";
static const char s_1598[] = "Obsidian";
static const char s_1599[] = "notes obsidian markdown writing obsidian markdown notes";
static const char s_1600[] = "Callouts";
static const char s_1601[] = "Syntax: > [!type] Title, then > body lines. Append - to fold closed, + to fold open";
static const char s_1602[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes";
static const char s_1603[] = "Callout syntax";
static const char s_1604[] = "> [!type]";
static const char s_1605[] = "Blockquote with [!type] on the first line. > [!type]- starts folded, > [!type]+ starts expanded";
static const char s_1606[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes callout syntax syntax how to fold collapse > [!type]";
static const char s_1607[] = "Abstract";
static const char s_1608[] = "[!abstract]";
static const char s_1609[] = "Also: summary, tldr";
static const char s_1610[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes abstract summary tldr clipboard [!abstract]";
static const char s_1611[] = "Info";
static const char s_1612[] = "[!info]";
static const char s_1613[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes info information blue [!info]";
static const char s_1614[] = "Todo";
static const char s_1615[] = "[!todo]";
static const char s_1616[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes todo task checkbox [!todo]";
static const char s_1617[] = "Tip";
static const char s_1618[] = "[!tip]";
static const char s_1619[] = "Also: hint, important";
static const char s_1620[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes tip hint important flame [!tip]";
static const char s_1621[] = "Success";
static const char s_1622[] = "[!success]";
static const char s_1623[] = "Also: check, done";
static const char s_1624[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes success check done green [!success]";
static const char s_1625[] = "Question";
static const char s_1626[] = "[!question]";
static const char s_1627[] = "Also: help, faq";
static const char s_1628[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes question help faq orange [!question]";
static const char s_1629[] = "Warning";
static const char s_1630[] = "[!warning]";
static const char s_1631[] = "Also: caution, attention";
static const char s_1632[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes warning caution attention orange [!warning]";
static const char s_1633[] = "Failure";
static const char s_1634[] = "[!failure]";
static const char s_1635[] = "Also: fail, missing";
static const char s_1636[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes failure fail missing red [!failure]";
static const char s_1637[] = "Danger";
static const char s_1638[] = "[!danger]";
static const char s_1639[] = "Also: error";
static const char s_1640[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes danger error red lightning [!danger]";
static const char s_1641[] = "Bug";
static const char s_1642[] = "[!bug]";
static const char s_1643[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes bug defect red [!bug]";
static const char s_1644[] = "Example";
static const char s_1645[] = "[!example]";
static const char s_1646[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes example sample purple list [!example]";
static const char s_1647[] = "Quote";
static const char s_1648[] = "[!quote]";
static const char s_1649[] = "Also: cite";
static const char s_1650[] = "notes obsidian markdown writing obsidian markdown notes callouts admonitions boxes quote cite citation grey [!quote]";
static const char s_1651[] = "Regex";
static const char s_1652[] = "reference syntax ref regex regular expressions regexp pattern";
static const char s_1653[] = "Quantifiers";
static const char s_1654[] = "reference syntax ref regex regular expressions regexp pattern quantifiers";
static const char s_1655[] = "Tokens";
static const char s_1656[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes";
static const char s_1657[] = "Char Sets";
static const char s_1658[] = "reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets";
static const char s_1659[] = "Flags";
static const char s_1660[] = "reference syntax ref regex regular expressions regexp pattern flags modifiers";
static const char s_1661[] = "Groups";
static const char s_1662[] = "reference syntax ref regex regular expressions regexp pattern groups capture backreference";
static const char s_1663[] = "Lookaround";
static const char s_1664[] = "reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind";
static const char s_1665[] = "Alternation: a or b";
static const char s_1666[] = "a|b";
static const char s_1667[] = "Match either a or b";
static const char s_1668[] = "reference syntax ref regex regular expressions regexp pattern quantifiers alternation: a or b or either pipe a|b";
static const char s_1669[] = "Zero or one";
static const char s_1670[] = "Optional. (Source sheet mislabels this as 'a or b')";
static const char s_1671[] = "reference syntax ref regex regular expressions regexp pattern quantifiers zero or one optional maybe ?";
static const char s_1672[] = "One or more";
static const char s_1673[] = "+";
static const char s_1674[] = "reference syntax ref regex regular expressions regexp pattern quantifiers one or more repeat plus +";
static const char s_1675[] = "Zero or more";
static const char s_1676[] = "reference syntax ref regex regular expressions regexp pattern quantifiers zero or more repeat star any *";
static const char s_1677[] = "Zero or more, lazy";
static const char s_1678[] = "*?";
static const char s_1679[] = "Zero or more, but stop after first match";
static const char s_1680[] = "reference syntax ref regex regular expressions regexp pattern quantifiers zero or more, lazy non-greedy lazy minimal *?";
static const char s_1681[] = "Exactly N times";
static const char s_1682[] = "{N}";
static const char s_1683[] = "Where N is a number";
static const char s_1684[] = "reference syntax ref regex regular expressions regexp pattern quantifiers exactly n times count repeat {n}";
static const char s_1685[] = "From N to M times";
static const char s_1686[] = "{N,M}";
static const char s_1687[] = "Where N and M are numbers";
static const char s_1688[] = "reference syntax ref regex regular expressions regexp pattern quantifiers from n to m times range count repeat {n,m}";
static const char s_1689[] = "Any character";
static const char s_1690[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes any character dot wildcard .";
static const char s_1691[] = "Newline character";
static const char s_1692[] = "\\n";
static const char s_1693[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes newline character line break \\n";
static const char s_1694[] = "Tab character";
static const char s_1695[] = "\\t";
static const char s_1696[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes tab character \\t";
static const char s_1697[] = "Any whitespace";
static const char s_1698[] = "\\s";
static const char s_1699[] = "Including \\t, \\n, etc";
static const char s_1700[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes any whitespace space blank \\s";
static const char s_1701[] = "Any non-whitespace";
static const char s_1702[] = "\\S";
static const char s_1703[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes any non-whitespace \\s";
static const char s_1704[] = "Any word character";
static const char s_1705[] = "\\w";
static const char s_1706[] = "Upper/lowercase letters, 0-9, underscore";
static const char s_1707[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes any word character alphanumeric letter \\w";
static const char s_1708[] = "Any non-word character";
static const char s_1709[] = "\\W";
static const char s_1710[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes any non-word character punctuation symbol \\w";
static const char s_1711[] = "Word boundary";
static const char s_1712[] = "\\b";
static const char s_1713[] = "Matches between characters";
static const char s_1714[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes word boundary edge whole word \\b";
static const char s_1715[] = "Non-word boundary";
static const char s_1716[] = "\\B";
static const char s_1717[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes non-word boundary \\b";
static const char s_1718[] = "Start of line";
static const char s_1719[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes start of line anchor beginning caret ^";
static const char s_1720[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes end of line anchor dollar $";
static const char s_1721[] = "Literal backslash";
static const char s_1722[] = "\\\\";
static const char s_1723[] = "The literal character \\";
static const char s_1724[] = "reference syntax ref regex regular expressions regexp pattern tokens general tokens classes literal backslash escape \\\\";
static const char s_1725[] = "Any uppercase letter";
static const char s_1726[] = "[A-Z]";
static const char s_1727[] = "Any character from A to Z";
static const char s_1728[] = "reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets any uppercase letter range capital [a-z]";
static const char s_1729[] = "Any lowercase letter";
static const char s_1730[] = "[a-z]";
static const char s_1731[] = "Any character from a to z";
static const char s_1732[] = "reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets any lowercase letter range [a-z]";
static const char s_1733[] = "Any digit";
static const char s_1734[] = "[0-9]";
static const char s_1735[] = "Match any number";
static const char s_1736[] = "reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets any digit number numeric [0-9]";
static const char s_1737[] = "Any listed character";
static const char s_1738[] = "[asdf]";
static const char s_1739[] = "Match any character that is a, s, d, or f";
static const char s_1740[] = "reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets any listed character set one of [asdf]";
static const char s_1741[] = "Any character not listed";
static const char s_1742[] = "[^asdf]";
static const char s_1743[] = "Match any character that is not a, s, d, or f";
static const char s_1744[] = "reference syntax ref regex regular expressions regexp pattern char sets pattern collections brackets any character not listed negated exclude not [^asdf]";
static const char s_1745[] = "Global";
static const char s_1746[] = "Match more than once";
static const char s_1747[] = "reference syntax ref regex regular expressions regexp pattern flags modifiers global all g";
static const char s_1748[] = "Multiline";
static const char s_1749[] = "Force $ and ^ to match each newline individually";
static const char s_1750[] = "reference syntax ref regex regular expressions regexp pattern flags modifiers multiline lines m";
static const char s_1751[] = "Case-insensitive";
static const char s_1752[] = "i";
static const char s_1753[] = "reference syntax ref regex regular expressions regexp pattern flags modifiers case-insensitive ignore case i";
static const char s_1754[] = "Capture group";
static const char s_1755[] = "( ... )";
static const char s_1756[] = "reference syntax ref regex regular expressions regexp pattern groups capture backreference capture group parentheses ( ... )";
static const char s_1757[] = "Non-capture group";
static const char s_1758[] = "(?: ... )";
static const char s_1759[] = "reference syntax ref regex regular expressions regexp pattern groups capture backreference non-capture group grouping only (?: ... )";
static const char s_1760[] = "Named capture group";
static const char s_1761[] = "(?<name> ... )";
static const char s_1762[] = "Group is called name";
static const char s_1763[] = "reference syntax ref regex regular expressions regexp pattern groups capture backreference named capture group named (?<name> ... )";
static const char s_1764[] = "Named back reference";
static const char s_1765[] = "\\k<name>";
static const char s_1766[] = "Reference named capture group name in the query";
static const char s_1767[] = "reference syntax ref regex regular expressions regexp pattern groups capture backreference named back reference backref reuse \\k<name>";
static const char s_1768[] = "Negative lookahead";
static const char s_1769[] = "(?! ... )";
static const char s_1770[] = "reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind negative lookahead not followed by (?! ... )";
static const char s_1771[] = "Positive lookahead";
static const char s_1772[] = "(?= ... )";
static const char s_1773[] = "reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind positive lookahead followed by (?= ... )";
static const char s_1774[] = "Negative lookbehind";
static const char s_1775[] = "(?<! ... )";
static const char s_1776[] = "reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind negative lookbehind not preceded by (?<! ... )";
static const char s_1777[] = "Positive lookbehind";
static const char s_1778[] = "(?<= ... )";
static const char s_1779[] = "reference syntax ref regex regular expressions regexp pattern lookaround lookahead lookbehind positive lookbehind preceded by (?<= ... )";
static const char s_1780[] = "Lily58 R2G";
static const char s_1781[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers";
static const char s_1782[] = "Ploopy Adept";
static const char s_1783[] = "6-button trackball: 4 top buttons, 2 bottom. Bottom-right held = DPI layer";
static const char s_1784[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys";
static const char s_1785[] = "Layers";
static const char s_1786[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers";
static const char s_1787[] = "Features";
static const char s_1788[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos";
static const char s_1789[] = "FN1 layer (right thumb, hold)";
static const char s_1790[] = "FN1";
static const char s_1791[] = "Tap = space. Layer: arrows on w/a/s/d, BRI-/BRI+, SEL left/right on 4/5, media prev/next/play, VOL+/-, RGB toggle/mode/hue/sat/val, select up/down dance, Home/End on ctrl/alt thumbs, backtick";
static const char s_1792[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers fn1 layer (right thumb, hold) layer space arrows media volume fn1";
static const char s_1793[] = "FN2 layer (left thumb, hold)";
static const char s_1794[] = "FN2";
static const char s_1795[] = "Tap = space. Layer: F1-F12, PgUp, R/G/B underglow tuning, SCR screen toggle on right thumb space";
static const char s_1796[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers fn2 layer (left thumb, hold) layer space function keys f-keys fn2";
static const char s_1797[] = "Arrow up";
static const char s_1798[] = "FN1w";
static const char s_1799[] = "FN1 + a/s/d = left/down/right";
static const char s_1800[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers arrow up arrows navigation fn1 w";
static const char s_1801[] = "Select word left";
static const char s_1802[] = "FN14";
static const char s_1803[] = "Sends Option+Shift+Left (macOS select-word). FN1+5 selects word right";
static const char s_1804[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers select word left selection highlight fn1 4";
static const char s_1805[] = "Home";
static const char s_1806[] = "FN1⌃";
static const char s_1807[] = "FN1 + alt thumb = End";
static const char s_1808[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers home line start line end fn1 ctrl";
static const char s_1809[] = "F1";
static const char s_1810[] = "FN21";
static const char s_1811[] = "FN2 + 1..0 = F1-F10, FN2 + q/w = F11/F12";
static const char s_1812[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers f1 function keys fn2 1";
static const char s_1813[] = "PgUp";
static const char s_1814[] = "FN2⇟";
static const char s_1815[] = "Same physical key (next to the left thumb cluster) sends PgDn on the base layer with no FN held; holding FN2 flips it to PgUp instead";
static const char s_1816[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers layers pgup page down page up scroll navigation invert fn2 pgdn";
static const char s_1817[] = "Grave Escape";
static const char s_1818[] = "Tap = Esc. Shift = tilde ~. Cmd (held) = macOS App Switcher";
static const char s_1819[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos grave escape gesc tilde app switcher esc";
static const char s_1820[] = "Minus / Equals Dance";
static const char s_1821[] = "Tap sends -, hold sends = (Shift gives _ / +)";
static const char s_1822[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos minus / equals dance tap dance equals plus -";
static const char s_1823[] = "Caps Word Dance";
static const char s_1824[] = "CW";
static const char s_1825[] = "1/2/3 taps hold Caps Word across N words. A hold latches real Caps Lock. A later tap, or pressing Enter, cancels whichever is active";
static const char s_1826[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos caps word dance caps lock caps word tap dance uppercase cw";
static const char s_1827[] = "Space-Cadet Shift";
static const char s_1828[] = "Tap sends [ or ]. Hold = Shift. Hold one side and tap the other for { / }";
static const char s_1829[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos space-cadet shift shift brackets braces [";
static const char s_1830[] = "Delayed Enter";
static const char s_1831[] = "Enter only registers once held past 100ms, filtering accidental taps. Its left mirror is PgDn (FN2 flips it to PgUp). Also ends Caps Word the moment it fires";
static const char s_1832[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos delayed enter debounce hold accidental caps word enter";
static const char s_1833[] = "Apple Fn (Globe) key";
static const char s_1834[] = "⌃⌥";
static const char s_1835[] = "Ctrl+Alt held together (thumb keys) sends the real macOS Fn/Globe key. Same thumb spot on FN1 sends Home / End";
static const char s_1836[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos apple fn (globe) key globe fn emoji dictation ctrl alt";
static const char s_1837[] = "Lock screen";
static const char s_1838[] = "zxc";
static const char s_1839[] = "Z + X + C struck together sends Ctrl+Cmd+Q (macOS lock screen)";
static const char s_1840[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos lock screen combo lock sleep z x c";
static const char s_1841[] = "Underglow red +16";
static const char s_1842[] = "FN2r";
static const char s_1843[] = "FN2 + R / G / B each bump that underglow color channel by 16, live, wrapping 255 to 0";
static const char s_1844[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos underglow red +16 rgb led color green blue fn2 r";
static const char s_1845[] = "Screen toggle";
static const char s_1846[] = "FN2␣";
static const char s_1847[] = "Hold FN2, tap the right thumb space: both TFT screens swap between the ghost mascot UI and the stock display";
static const char s_1848[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos screen toggle display tft mascot oled fn2 space";
static const char s_1849[] = "Select paragraph down / up";
static const char s_1850[] = "FN1⇟";
static const char s_1851[] = "Tap dance on FN1's old PgDn slot. Tap sends Option+Shift+Down, double tap sends Option+Shift+Up (macOS select-to-next/previous-paragraph). Double tap fires the instant the second press lands, no waiting";
static const char s_1852[] = "keyboard lily58 qmk hardware lily58 r2g keyboard qmk firmware layers features tricks combos select paragraph down / up select selection paragraph tap dance highlight fn1 pgdn";
static const char s_1853[] = "Buttons";
static const char s_1854[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons";
static const char s_1855[] = "DPI Layer";
static const char s_1856[] = "Held via the bottom-right button";
static const char s_1857[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer";
static const char s_1858[] = "Copy";
static const char s_1859[] = "⌘c";
static const char s_1860[] = "Top-far-left button";
static const char s_1861[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons copy copy clipboard cmd c";
static const char s_1862[] = "Paste";
static const char s_1863[] = "⌘v";
static const char s_1864[] = "Top-left button, tap";
static const char s_1865[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons paste paste clipboard cmd v";
static const char s_1866[] = "Copy with Option";
static const char s_1867[] = "⌘⌥c";
static const char s_1868[] = "Top-left button, hold";
static const char s_1869[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons copy with option copy clipboard cmd opt c";
static const char s_1870[] = "Paste and confirm";
static const char s_1871[] = "⌘v ⏎";
static const char s_1872[] = "Top-left button, double-tap — pastes then presses Enter";
static const char s_1873[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons paste and confirm paste confirm cmd v enter";
static const char s_1874[] = "Drag scroll";
static const char s_1875[] = "top-right (hold)";
static const char s_1876[] = "Scroll by moving the trackball instead of pointing, while held";
static const char s_1877[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons drag scroll scroll trackball top-right (hold)";
static const char s_1878[] = "Screenshot (selection)";
static const char s_1879[] = "⌃⌘⇧4";
static const char s_1880[] = "Top-far-right button — opens the macOS selection screenshot tool";
static const char s_1881[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons screenshot (selection) screenshot capture ctrl cmd shift 4";
static const char s_1882[] = "Left click";
static const char s_1883[] = "bottom-left";
static const char s_1884[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons left click primary click bottom-left";
static const char s_1885[] = "Right click";
static const char s_1886[] = "bottom-right (tap)";
static const char s_1887[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons right click secondary click bottom-right (tap)";
static const char s_1888[] = "DPI layer";
static const char s_1889[] = "bottom-right (hold)";
static const char s_1890[] = "Hold to reach DPI Up/Down and Back/Forward on the top row";
static const char s_1891[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys buttons dpi layer layer dpi bottom-right (hold)";
static const char s_1892[] = "DPI down";
static const char s_1893[] = "top-left";
static const char s_1894[] = "Steps down one preset, clamped at the minimum (no wraparound)";
static const char s_1895[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer dpi down sensitivity speed top-left";
static const char s_1896[] = "DPI up";
static const char s_1897[] = "top-right";
static const char s_1898[] = "Steps up one preset, clamped at the maximum (no wraparound)";
static const char s_1899[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer dpi up sensitivity speed top-right";
static const char s_1900[] = "Back";
static const char s_1901[] = "⌘[";
static const char s_1902[] = "Top-far-left button — browser/Finder back";
static const char s_1903[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer back navigate history cmd [";
static const char s_1904[] = "Forward";
static const char s_1905[] = "⌘]";
static const char s_1906[] = "Top-far-right button — browser/Finder forward";
static const char s_1907[] = "keyboard lily58 qmk hardware ploopy adept ploopy trackball mouse madromys dpi layer forward navigate history cmd ]";
static const char s_1908[] = "Window & Apps";
static const char s_1909[] = "macos mac system os window & apps";
static const char s_1910[] = "Screenshots";
static const char s_1911[] = "macos mac system os screenshots";
static const char s_1912[] = "Sleep/Power";
static const char s_1913[] = "macos mac system os sleep/power";
static const char s_1914[] = "Finder";
static const char s_1915[] = "macos mac system os finder";
static const char s_1916[] = "Text Edit";
static const char s_1917[] = "macos mac system os text edit";
static const char s_1918[] = "Globe/Fn";
static const char s_1919[] = "This keyboard's own AP_FN combo (Ctrl+Alt thumbs, see Keyboard > Lily58 R2G > Advanced Features) sends the real hardware Globe/Fn signal, so all of these work from it directly";
static const char s_1920[] = "macos mac system os globe/fn fn key globe key";
static const char s_1921[] = "Spotlight search";
static const char s_1922[] = "⌘␣";
static const char s_1923[] = "macos mac system os window & apps spotlight search search launch cmd space";
static const char s_1924[] = "Switch apps";
static const char s_1925[] = "⌘⇥";
static const char s_1926[] = "Switch to the next most recently used app";
static const char s_1927[] = "macos mac system os window & apps switch apps switcher apps cmd tab";
static const char s_1928[] = "Switch windows in app";
static const char s_1929[] = "⌘`";
static const char s_1930[] = "Cycle windows of the frontmost app";
static const char s_1931[] = "macos mac system os window & apps switch windows in app switcher windows cmd `";
static const char s_1932[] = "Quit app";
static const char s_1933[] = "⌘q";
static const char s_1934[] = "macos mac system os window & apps quit app close exit cmd q";
static const char s_1935[] = "Close window";
static const char s_1936[] = "⌘w";
static const char s_1937[] = "macos mac system os window & apps close window close cmd w";
static const char s_1938[] = "Hide app";
static const char s_1939[] = "⌘h";
static const char s_1940[] = "macos mac system os window & apps hide app hide cmd h";
static const char s_1941[] = "Hide other apps";
static const char s_1942[] = "⌥⌘h";
static const char s_1943[] = "macos mac system os window & apps hide other apps hide opt cmd h";
static const char s_1944[] = "Minimize window";
static const char s_1945[] = "⌘m";
static const char s_1946[] = "macos mac system os window & apps minimize window minimize cmd m";
static const char s_1947[] = "Force quit app";
static const char s_1948[] = "⌥⌘⎋";
static const char s_1949[] = "Opens the Force Quit dialog";
static const char s_1950[] = "macos mac system os window & apps force quit app crash kill unresponsive opt cmd esc";
static const char s_1951[] = "App settings";
static const char s_1952[] = "⌘,";
static const char s_1953[] = "Opens the frontmost app's preferences";
static const char s_1954[] = "macos mac system os window & apps app settings preferences settings cmd ,";
static const char s_1955[] = "Toggle full screen";
static const char s_1956[] = "⌃⌘f";
static const char s_1957[] = "macos mac system os window & apps toggle full screen fullscreen ctrl cmd f";
static const char s_1958[] = "Mission Control";
static const char s_1959[] = "⌃↑";
static const char s_1960[] = "macos mac system os window & apps mission control expose overview spaces ctrl up";
static const char s_1961[] = "App windows";
static const char s_1962[] = "⌃↓";
static const char s_1963[] = "Show all windows of the frontmost app (App Exposé)";
static const char s_1964[] = "macos mac system os window & apps app windows expose overview ctrl down";
static const char s_1965[] = "Screenshot (full screen)";
static const char s_1966[] = "⌘⇧3";
static const char s_1967[] = "macos mac system os screenshots screenshot (full screen) capture screen cmd shift 3";
static const char s_1968[] = "⌘⇧4";
static const char s_1969[] = "macos mac system os screenshots screenshot (selection) capture selection cmd shift 4";
static const char s_1970[] = "Screenshot / recording options";
static const char s_1971[] = "⌘⇧5";
static const char s_1972[] = "Opens the on-screen capture toolbar (screenshot and screen recording, timed and manual)";
static const char s_1973[] = "macos mac system os screenshots screenshot / recording options capture record video cmd shift 5";
static const char s_1974[] = "⌃⌘q";
static const char s_1975[] = "Same shortcut this keyboard's Z+X+C combo sends — see Keyboard > Lily58 R2G";
static const char s_1976[] = "macos mac system os sleep/power lock screen lock ctrl cmd q";
static const char s_1977[] = "Sleep displays";
static const char s_1978[] = "ctrl+shift+power";
static const char s_1979[] = "Older Macs with a dedicated Eject key used ctrl+shift+eject instead";
static const char s_1980[] = "macos mac system os sleep/power sleep displays sleep display ctrl+shift+power";
static const char s_1981[] = "Log out";
static const char s_1982[] = "⇧⌘Q";
static const char s_1983[] = "macos mac system os sleep/power log out logout switch user shift cmd q";
static const char s_1984[] = "Log out immediately";
static const char s_1985[] = "⌥⇧⌘Q";
static const char s_1986[] = "Skips the confirmation dialog";
static const char s_1987[] = "macos mac system os sleep/power log out immediately logout opt shift cmd q";
static const char s_1988[] = "New folder";
static const char s_1989[] = "⇧⌘N";
static const char s_1990[] = "macos mac system os finder new folder create shift cmd n";
static const char s_1991[] = "Move to Trash";
static const char s_1992[] = "⌘⌦";
static const char s_1993[] = "macos mac system os finder move to trash delete remove cmd delete";
static const char s_1994[] = "Empty Trash";
static const char s_1995[] = "⇧⌘⌦";
static const char s_1996[] = "macos mac system os finder empty trash delete shift cmd delete";
static const char s_1997[] = "Home folder";
static const char s_1998[] = "⇧⌘H";
static const char s_1999[] = "macos mac system os finder home folder navigate shift cmd h";
static const char s_2000[] = "Desktop folder";
static const char s_2001[] = "⇧⌘D";
static const char s_2002[] = "macos mac system os finder desktop folder navigate shift cmd d";
static const char s_2003[] = "Get Info";
static const char s_2004[] = "⌘i";
static const char s_2005[] = "macos mac system os finder get info properties metadata cmd i";
static const char s_2006[] = "Duplicate";
static const char s_2007[] = "⌘d";
static const char s_2008[] = "macos mac system os finder duplicate copy cmd d";
static const char s_2009[] = "Quick Look";
static const char s_2010[] = "Preview the selected file";
static const char s_2011[] = "macos mac system os finder quick look preview space";
static const char s_2012[] = "⌘z";
static const char s_2013[] = "macos mac system os text edit undo undo cmd z";
static const char s_2014[] = "⇧⌘Z";
static const char s_2015[] = "macos mac system os text edit redo redo shift cmd z";
static const char s_2016[] = "Delete word backward";
static const char s_2017[] = "macos mac system os text edit delete word backward delete word opt backspace";
static const char s_2018[] = "Move to line start";
static const char s_2019[] = "⌘←";
static const char s_2020[] = "macos mac system os text edit move to line start line cmd left";
static const char s_2021[] = "Move to line end";
static const char s_2022[] = "⌘→";
static const char s_2023[] = "macos mac system os text edit move to line end line cmd right";
static const char s_2024[] = "Move to document start";
static const char s_2025[] = "⌘↑";
static const char s_2026[] = "macos mac system os text edit move to document start document cmd up";
static const char s_2027[] = "Move to document end";
static const char s_2028[] = "⌘↓";
static const char s_2029[] = "macos mac system os text edit move to document end document cmd down";
static const char s_2030[] = "Move to previous word";
static const char s_2031[] = "⌥←";
static const char s_2032[] = "macos mac system os text edit move to previous word word opt left";
static const char s_2033[] = "Move to next word";
static const char s_2034[] = "⌥→";
static const char s_2035[] = "macos mac system os text edit move to next word word opt right";
static const char s_2036[] = "Select to line start";
static const char s_2037[] = "⇧⌘←";
static const char s_2038[] = "macos mac system os text edit select to line start selection shift cmd left";
static const char s_2039[] = "Select to line end";
static const char s_2040[] = "⇧⌘→";
static const char s_2041[] = "macos mac system os text edit select to line end selection shift cmd right";
static const char s_2042[] = "Emoji & Symbols picker";
static const char s_2043[] = "FN";
static const char s_2044[] = "Tap once. Also: ctrl+cmd+space";
static const char s_2045[] = "macos mac system os globe/fn fn key globe key emoji & symbols picker emoji symbols globe";
static const char s_2046[] = "Character Viewer";
static const char s_2047[] = "FNe";
static const char s_2048[] = "The fuller symbol/character panel, as opposed to the quick emoji popup above";
static const char s_2049[] = "macos mac system os globe/fn fn key globe key character viewer emoji symbols unicode globe e";
static const char s_2050[] = "Start/stop dictation";
static const char s_2051[] = "FNd";
static const char s_2052[] = "Also: press Globe/Fn twice quickly (older default, configurable under Keyboard settings > Press fn key to)";
static const char s_2053[] = "macos mac system os globe/fn fn key globe key start/stop dictation dictation voice speech globe d";
static const char s_2054[] = "Show desktop";
static const char s_2055[] = "FNh";
static const char s_2056[] = "Also: F11";
static const char s_2057[] = "macos mac system os globe/fn fn key globe key show desktop desktop globe h";
static const char s_2058[] = "Show/hide Dock";
static const char s_2059[] = "FNa";
static const char s_2060[] = "macos mac system os globe/fn fn key globe key show/hide dock dock globe a";
static const char s_2061[] = "Show/hide Control Center";
static const char s_2062[] = "FNc";
static const char s_2063[] = "macos mac system os globe/fn fn key globe key show/hide control center control center globe c";
static const char s_2064[] = "Show/hide Notification Center";
static const char s_2065[] = "FNn";
static const char s_2066[] = "macos mac system os globe/fn fn key globe key show/hide notification center notifications globe n";
static const char s_2067[] = "Show/hide Launchpad";
static const char s_2068[] = "FN⇧A";
static const char s_2069[] = "macos mac system os globe/fn fn key globe key show/hide launchpad apps launchpad globe shift a";
static const char s_2070[] = "Quick Note";
static const char s_2071[] = "FNq";
static const char s_2072[] = "macos mac system os globe/fn fn key globe key quick note note globe q";
static const char s_2073[] = "Forward delete";
static const char s_2074[] = "FN⌦";
static const char s_2075[] = "Same as this keyboard's Globe+Backspace";
static const char s_2076[] = "macos mac system os globe/fn fn key globe key forward delete delete forward globe delete";
static const char s_2077[] = "Page up";
static const char s_2078[] = "FN↑";
static const char s_2079[] = "macos mac system os globe/fn fn key globe key page up scroll page globe up";
static const char s_2080[] = "Page down";
static const char s_2081[] = "FN↓";
static const char s_2082[] = "macos mac system os globe/fn fn key globe key page down scroll page globe down";
static const char s_2083[] = "FN←";
static const char s_2084[] = "Same as this keyboard's FN1 ctrl-thumb key";
static const char s_2085[] = "macos mac system os globe/fn fn key globe key home line start document start globe left";
static const char s_2086[] = "End";
static const char s_2087[] = "FN→";
static const char s_2088[] = "Same as this keyboard's FN1 alt-thumb key";
static const char s_2089[] = "macos mac system os globe/fn fn key globe key end line end document end globe right";
static const char s_2090[] = "Slack";
static const char s_2091[] = "messengers chat communication messaging slack chat team chat";
static const char s_2092[] = "Outlook";
static const char s_2093[] = "messengers chat communication messaging outlook mail email microsoft outlook";
static const char s_2094[] = "Navigation";
static const char s_2095[] = "messengers chat communication messaging slack chat team chat navigation";
static const char s_2096[] = "Messages";
static const char s_2097[] = "messengers chat communication messaging slack chat team chat messages";
static const char s_2098[] = "Format";
static const char s_2099[] = "messengers chat communication messaging slack chat team chat format formatting markdown";
static const char s_2100[] = "Workspace";
static const char s_2101[] = "messengers chat communication messaging slack chat team chat workspace";
static const char s_2102[] = "Quick switcher";
static const char s_2103[] = "⌘k";
static const char s_2104[] = "Jump to any channel, DM, or workflow";
static const char s_2105[] = "messengers chat communication messaging slack chat team chat navigation quick switcher jump find go to cmd k";
static const char s_2106[] = "Previous channel/DM";
static const char s_2107[] = "⌥↑";
static const char s_2108[] = "messengers chat communication messaging slack chat team chat navigation previous channel/dm prev opt up";
static const char s_2109[] = "Next channel/DM";
static const char s_2110[] = "⌥↓";
static const char s_2111[] = "messengers chat communication messaging slack chat team chat navigation next channel/dm opt down";
static const char s_2112[] = "Previous unread channel/DM";
static const char s_2113[] = "⌥⇧↑";
static const char s_2114[] = "messengers chat communication messaging slack chat team chat navigation previous unread channel/dm opt shift up";
static const char s_2115[] = "Next unread channel/DM";
static const char s_2116[] = "⌥⇧↓";
static const char s_2117[] = "messengers chat communication messaging slack chat team chat navigation next unread channel/dm opt shift down";
static const char s_2118[] = "Back in history";
static const char s_2119[] = "messengers chat communication messaging slack chat team chat navigation back in history browser back cmd [";
static const char s_2120[] = "Forward in history";
static const char s_2121[] = "messengers chat communication messaging slack chat team chat navigation forward in history cmd ]";
static const char s_2122[] = "Start search";
static const char s_2123[] = "⌘g";
static const char s_2124[] = "messengers chat communication messaging slack chat team chat navigation start search cmd g";
static const char s_2125[] = "Search current conversation";
static const char s_2126[] = "⌘f";
static const char s_2127[] = "messengers chat communication messaging slack chat team chat navigation search current conversation cmd f";
static const char s_2128[] = "Open All Unreads view";
static const char s_2129[] = "⌘⇧A";
static const char s_2130[] = "messengers chat communication messaging slack chat team chat navigation open all unreads view cmd shift a";
static const char s_2131[] = "Jump to most recent unread";
static const char s_2132[] = "⌘j";
static const char s_2133[] = "messengers chat communication messaging slack chat team chat navigation jump to most recent unread cmd j";
static const char s_2134[] = "Browse DMs";
static const char s_2135[] = "⌘⇧K";
static const char s_2136[] = "messengers chat communication messaging slack chat team chat navigation browse dms direct message cmd shift k";
static const char s_2137[] = "Browse channels";
static const char s_2138[] = "⌘⇧L";
static const char s_2139[] = "messengers chat communication messaging slack chat team chat navigation browse channels cmd shift l";
static const char s_2140[] = "Open Threads view";
static const char s_2141[] = "⌘⇧T";
static const char s_2142[] = "messengers chat communication messaging slack chat team chat navigation open threads view cmd shift t";
static const char s_2143[] = "Compose new message";
static const char s_2144[] = "⌘n";
static const char s_2145[] = "messengers chat communication messaging slack chat team chat messages compose new message cmd n";
static const char s_2146[] = "Create snippet";
static const char s_2147[] = "⌘⇧⏎";
static const char s_2148[] = "messengers chat communication messaging slack chat team chat messages create snippet code paste cmd shift enter";
static const char s_2149[] = "Add emoji reaction";
static const char s_2150[] = "While hovering a message";
static const char s_2151[] = "messengers chat communication messaging slack chat team chat messages add emoji reaction r";
static const char s_2152[] = "Open/reply in thread";
static const char s_2153[] = "Also: → while hovering a message";
static const char s_2154[] = "messengers chat communication messaging slack chat team chat messages open/reply in thread t";
static const char s_2155[] = "Edit message";
static const char s_2156[] = "While hovering your own message";
static const char s_2157[] = "messengers chat communication messaging slack chat team chat messages edit message e";
static const char s_2158[] = "Delete message";
static const char s_2159[] = "messengers chat communication messaging slack chat team chat messages delete message backspace";
static const char s_2160[] = "Forward message";
static const char s_2161[] = "messengers chat communication messaging slack chat team chat messages forward message f";
static const char s_2162[] = "Pin/unpin message";
static const char s_2163[] = "messengers chat communication messaging slack chat team chat messages pin/unpin message p";
static const char s_2164[] = "Mark current conversation read";
static const char s_2165[] = "messengers chat communication messaging slack chat team chat messages mark current conversation read esc";
static const char s_2166[] = "Mark all conversations read";
static const char s_2167[] = "⇧⎋";
static const char s_2168[] = "messengers chat communication messaging slack chat team chat messages mark all conversations read everything shift esc";
static const char s_2169[] = "Undo send";
static const char s_2170[] = "Briefly, right after sending";
static const char s_2171[] = "messengers chat communication messaging slack chat team chat messages undo send cmd z";
static const char s_2172[] = "Bold";
static const char s_2173[] = "⌘b";
static const char s_2174[] = "messengers chat communication messaging slack chat team chat format formatting markdown bold cmd b";
static const char s_2175[] = "Italicize";
static const char s_2176[] = "messengers chat communication messaging slack chat team chat format formatting markdown italicize cmd i";
static const char s_2177[] = "Underline";
static const char s_2178[] = "⌘u";
static const char s_2179[] = "messengers chat communication messaging slack chat team chat format formatting markdown underline cmd u";
static const char s_2180[] = "Strikethrough";
static const char s_2181[] = "⌘⇧X";
static const char s_2182[] = "messengers chat communication messaging slack chat team chat format formatting markdown strikethrough cmd shift x";
static const char s_2183[] = "Inline code";
static const char s_2184[] = "⌘⇧C";
static const char s_2185[] = "messengers chat communication messaging slack chat team chat format formatting markdown inline code cmd shift c";
static const char s_2186[] = "Code block";
static const char s_2187[] = "⌘⌥⇧C";
static const char s_2188[] = "messengers chat communication messaging slack chat team chat format formatting markdown code block cmd opt shift c";
static const char s_2189[] = "New line";
static const char s_2190[] = "⇧⏎";
static const char s_2191[] = "Without sending";
static const char s_2192[] = "messengers chat communication messaging slack chat team chat format formatting markdown new line shift enter";
static const char s_2193[] = "Bulleted list";
static const char s_2194[] = "⌘⇧8";
static const char s_2195[] = "messengers chat communication messaging slack chat team chat format formatting markdown bulleted list cmd shift 8";
static const char s_2196[] = "Numbered list";
static const char s_2197[] = "⌘⇧7";
static const char s_2198[] = "messengers chat communication messaging slack chat team chat format formatting markdown numbered list cmd shift 7";
static const char s_2199[] = "Start/join huddle";
static const char s_2200[] = "⌘⇧H";
static const char s_2201[] = "messengers chat communication messaging slack chat team chat workspace start/join huddle cmd shift h";
static const char s_2202[] = "Toggle huddle mute";
static const char s_2203[] = "⌘⇧␣";
static const char s_2204[] = "messengers chat communication messaging slack chat team chat workspace toggle huddle mute cmd shift space";
static const char s_2205[] = "Preferences";
static const char s_2206[] = "messengers chat communication messaging slack chat team chat workspace preferences cmd ,";
static const char s_2207[] = "Set status";
static const char s_2208[] = "⌘⇧Y";
static const char s_2209[] = "messengers chat communication messaging slack chat team chat workspace set status cmd shift y";
static const char s_2210[] = "Toggle Do Not Disturb";
static const char s_2211[] = "⌘⇧D";
static const char s_2212[] = "messengers chat communication messaging slack chat team chat workspace toggle do not disturb cmd shift d";
static const char s_2213[] = "messengers chat communication messaging slack chat team chat workspace close window cmd w";
static const char s_2214[] = "messengers chat communication messaging outlook mail email microsoft outlook navigation";
static const char s_2215[] = "Mail";
static const char s_2216[] = "messengers chat communication messaging outlook mail email microsoft outlook mail";
static const char s_2217[] = "Search";
static const char s_2218[] = "messengers chat communication messaging outlook mail email microsoft outlook search";
static const char s_2219[] = "Calendar";
static const char s_2220[] = "messengers chat communication messaging outlook mail email microsoft outlook calendar";
static const char s_2221[] = "messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders";
static const char s_2222[] = "Mail view";
static const char s_2223[] = "messengers chat communication messaging outlook mail email microsoft outlook navigation mail view cmd 1";
static const char s_2224[] = "Calendar view";
static const char s_2225[] = "messengers chat communication messaging outlook mail email microsoft outlook navigation calendar view cmd 2";
static const char s_2226[] = "Contacts view";
static const char s_2227[] = "⌘3";
static const char s_2228[] = "messengers chat communication messaging outlook mail email microsoft outlook navigation contacts view cmd 3";
static const char s_2229[] = "Favorites pane";
static const char s_2230[] = "⌘4";
static const char s_2231[] = "messengers chat communication messaging outlook mail email microsoft outlook navigation favorites pane cmd 4";
static const char s_2232[] = "messengers chat communication messaging outlook mail email microsoft outlook navigation preferences cmd ,";
static const char s_2233[] = "messengers chat communication messaging outlook mail email microsoft outlook navigation close window cmd w";
static const char s_2234[] = "New message";
static const char s_2235[] = "messengers chat communication messaging outlook mail email microsoft outlook mail new message cmd n";
static const char s_2236[] = "Send message";
static const char s_2237[] = "⌘⏎";
static const char s_2238[] = "messengers chat communication messaging outlook mail email microsoft outlook mail send message cmd enter";
static const char s_2239[] = "Reply";
static const char s_2240[] = "⌘r";
static const char s_2241[] = "messengers chat communication messaging outlook mail email microsoft outlook mail reply cmd r";
static const char s_2242[] = "Reply all";
static const char s_2243[] = "⇧⌘R";
static const char s_2244[] = "messengers chat communication messaging outlook mail email microsoft outlook mail reply all shift cmd r";
static const char s_2245[] = "messengers chat communication messaging outlook mail email microsoft outlook mail forward cmd j";
static const char s_2246[] = "Attach file";
static const char s_2247[] = "⌘e";
static const char s_2248[] = "messengers chat communication messaging outlook mail email microsoft outlook mail attach file cmd e";
static const char s_2249[] = "Mark as junk";
static const char s_2250[] = "⌘⇧J";
static const char s_2251[] = "messengers chat communication messaging outlook mail email microsoft outlook mail mark as junk cmd shift j";
static const char s_2252[] = "messengers chat communication messaging outlook mail email microsoft outlook mail delete backspace";
static const char s_2253[] = "Mark as read";
static const char s_2254[] = "⌘t";
static const char s_2255[] = "messengers chat communication messaging outlook mail email microsoft outlook mail mark as read cmd t";
static const char s_2256[] = "Mark as unread";
static const char s_2257[] = "⇧⌘T";
static const char s_2258[] = "messengers chat communication messaging outlook mail email microsoft outlook mail mark as unread shift cmd t";
static const char s_2259[] = "Archive";
static const char s_2260[] = "messengers chat communication messaging outlook mail email microsoft outlook mail archive ctrl e";
static const char s_2261[] = "Increase text size";
static const char s_2262[] = "⌘+";
static const char s_2263[] = "⌘- decreases it";
static const char s_2264[] = "messengers chat communication messaging outlook mail email microsoft outlook mail increase text size ⌘+";
static const char s_2265[] = "Find text in item";
static const char s_2266[] = "messengers chat communication messaging outlook mail email microsoft outlook search find text in item cmd f";
static const char s_2267[] = "Search current folder";
static const char s_2268[] = "⌥⌘f";
static const char s_2269[] = "messengers chat communication messaging outlook mail email microsoft outlook search search current folder opt cmd f";
static const char s_2270[] = "Advanced search";
static const char s_2271[] = "⇧⌘F";
static const char s_2272[] = "messengers chat communication messaging outlook mail email microsoft outlook search advanced search shift cmd f";
static const char s_2273[] = "Open calendar";
static const char s_2274[] = "messengers chat communication messaging outlook mail email microsoft outlook calendar open calendar cmd 2";
static const char s_2275[] = "New appointment";
static const char s_2276[] = "messengers chat communication messaging outlook mail email microsoft outlook calendar new appointment cmd n";
static const char s_2277[] = "Go to today";
static const char s_2278[] = "messengers chat communication messaging outlook mail email microsoft outlook calendar go to today cmd t";
static const char s_2279[] = "Previous period";
static const char s_2280[] = "⌘⌥←";
static const char s_2281[] = "messengers chat communication messaging outlook mail email microsoft outlook calendar previous period cmd opt left";
static const char s_2282[] = "Next period";
static const char s_2283[] = "⌘⌥→";
static const char s_2284[] = "messengers chat communication messaging outlook mail email microsoft outlook calendar next period cmd opt right";
static const char s_2285[] = "Flag: due today";
static const char s_2286[] = "⌃1";
static const char s_2287[] = "messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders flag: due today ctrl 1";
static const char s_2288[] = "Flag: due tomorrow";
static const char s_2289[] = "⌃2";
static const char s_2290[] = "messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders flag: due tomorrow ctrl 2";
static const char s_2291[] = "Flag: due this week";
static const char s_2292[] = "⌃3";
static const char s_2293[] = "messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders flag: due this week ctrl 3";
static const char s_2294[] = "Flag: due next week";
static const char s_2295[] = "⌃4";
static const char s_2296[] = "messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders flag: due next week ctrl 4";
static const char s_2297[] = "Flag: no due date";
static const char s_2298[] = "⌃5";
static const char s_2299[] = "messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders flag: no due date ctrl 5";
static const char s_2300[] = "Mark flag complete";
static const char s_2301[] = "⌃0";
static const char s_2302[] = "messengers chat communication messaging outlook mail email microsoft outlook flags follow up reminders mark flag complete ctrl 0";

const cs_node_t cs_nodes[CS_NODE_COUNT] = {
    /* 0 */ { s_0, NULL, NULL, s_1, 65535, 8, 6, 0 },
    /* 1 */ { s_2, NULL, NULL, s_3, 65535, 415, 2, 0 },
    /* 2 */ { s_4, NULL, NULL, s_5, 65535, 487, 1, 0 },
    /* 3 */ { s_6, NULL, NULL, s_7, 65535, 502, 1, 0 },
    /* 4 */ { s_8, NULL, NULL, s_9, 65535, 517, 1, 0 },
    /* 5 */ { s_10, NULL, NULL, s_11, 65535, 559, 2, 0 },
    /* 6 */ { s_12, NULL, NULL, s_13, 65535, 595, 6, 0 },
    /* 7 */ { s_14, NULL, NULL, s_15, 65535, 654, 2, 0 },
    /* 8 */ { s_16, NULL, s_17, s_18, 0, 14, 6, 0 },
    /* 9 */ { s_19, NULL, NULL, s_20, 0, 97, 4, 0 },
    /* 10 */ { s_21, NULL, NULL, s_22, 0, 101, 8, 0 },
    /* 11 */ { s_23, NULL, NULL, s_24, 0, 180, 4, 0 },
    /* 12 */ { s_25, NULL, s_26, s_27, 0, 219, 20, 0 },
    /* 13 */ { s_28, NULL, NULL, s_29, 0, 239, 4, 0 },
    /* 14 */ { s_30, NULL, NULL, s_31, 8, 20, 12, 0 },
    /* 15 */ { s_32, NULL, NULL, s_33, 8, 32, 11, 0 },
    /* 16 */ { s_34, NULL, NULL, s_35, 8, 43, 22, 0 },
    /* 17 */ { s_36, NULL, NULL, s_37, 8, 65, 19, 0 },
    /* 18 */ { s_38, NULL, s_39, s_40, 8, 84, 6, 0 },
    /* 19 */ { s_41, NULL, NULL, s_42, 8, 90, 7, 0 },
    /* 20 */ { s_43, s_16, NULL, s_44, 14, 0, 0, CS_FLAG_LITERAL },
    /* 21 */ { s_45, s_46, s_47, s_48, 14, 0, 0, CS_FLAG_LITERAL },
    /* 22 */ { s_49, s_50, s_51, s_52, 14, 0, 0, CS_FLAG_LITERAL },
    /* 23 */ { s_53, s_54, s_55, s_56, 14, 0, 0, CS_FLAG_LITERAL },
    /* 24 */ { s_57, s_58, s_59, s_60, 14, 0, 0, CS_FLAG_LITERAL },
    /* 25 */ { s_61, s_62, s_63, s_64, 14, 0, 0, CS_FLAG_LITERAL },
    /* 26 */ { s_65, s_66, s_67, s_68, 14, 0, 0, CS_FLAG_LITERAL },
    /* 27 */ { s_69, s_70, s_71, s_72, 14, 0, 0, CS_FLAG_LITERAL },
    /* 28 */ { s_73, s_74, s_75, s_76, 14, 0, 0, CS_FLAG_LITERAL },
    /* 29 */ { s_77, s_78, s_79, s_80, 14, 0, 0, CS_FLAG_LITERAL },
    /* 30 */ { s_81, s_82, s_83, s_84, 14, 0, 0, CS_FLAG_LITERAL },
    /* 31 */ { s_85, s_86, s_87, s_88, 14, 0, 0, CS_FLAG_LITERAL },
    /* 32 */ { s_89, s_90, s_91, s_92, 15, 0, 0, 0 },
    /* 33 */ { s_93, s_94, s_95, s_96, 15, 0, 0, 0 },
    /* 34 */ { s_97, s_98, s_99, s_100, 15, 0, 0, 0 },
    /* 35 */ { s_101, s_102, s_103, s_104, 15, 0, 0, 0 },
    /* 36 */ { s_105, s_106, s_107, s_108, 15, 0, 0, 0 },
    /* 37 */ { s_109, s_110, s_111, s_112, 15, 0, 0, 0 },
    /* 38 */ { s_113, s_114, s_115, s_116, 15, 0, 0, 0 },
    /* 39 */ { s_117, s_118, s_119, s_120, 15, 0, 0, 0 },
    /* 40 */ { s_121, s_122, s_123, s_124, 15, 0, 0, 0 },
    /* 41 */ { s_125, s_126, s_127, s_128, 15, 0, 0, CS_FLAG_LITERAL },
    /* 42 */ { s_129, s_130, s_131, s_132, 15, 0, 0, CS_FLAG_LITERAL },
    /* 43 */ { s_133, s_134, s_135, s_136, 16, 0, 0, 0 },
    /* 44 */ { s_137, s_138, s_139, s_140, 16, 0, 0, 0 },
    /* 45 */ { s_141, s_142, s_143, s_144, 16, 0, 0, 0 },
    /* 46 */ { s_145, s_146, s_147, s_148, 16, 0, 0, 0 },
    /* 47 */ { s_149, s_150, s_151, s_152, 16, 0, 0, 0 },
    /* 48 */ { s_153, s_154, s_155, s_156, 16, 0, 0, 0 },
    /* 49 */ { s_157, s_114, s_158, s_159, 16, 0, 0, 0 },
    /* 50 */ { s_160, s_161, s_162, s_163, 16, 0, 0, 0 },
    /* 51 */ { s_164, s_165, s_166, s_167, 16, 0, 0, 0 },
    /* 52 */ { s_168, s_169, s_170, s_171, 16, 0, 0, 0 },
    /* 53 */ { s_172, s_173, s_174, s_175, 16, 0, 0, 0 },
    /* 54 */ { s_176, s_177, s_178, s_179, 16, 0, 0, 0 },
    /* 55 */ { s_180, s_181, s_182, s_183, 16, 0, 0, 0 },
    /* 56 */ { s_184, s_185, s_186, s_187, 16, 0, 0, 0 },
    /* 57 */ { s_188, s_189, s_190, s_191, 16, 0, 0, CS_FLAG_LITERAL },
    /* 58 */ { s_192, s_193, s_194, s_195, 16, 0, 0, 0 },
    /* 59 */ { s_196, s_197, s_198, s_199, 16, 0, 0, 0 },
    /* 60 */ { s_200, s_201, NULL, s_202, 16, 0, 0, 0 },
    /* 61 */ { s_203, s_204, NULL, s_205, 16, 0, 0, 0 },
    /* 62 */ { s_206, s_207, NULL, s_208, 16, 0, 0, 0 },
    /* 63 */ { s_209, s_210, NULL, s_211, 16, 0, 0, 0 },
    /* 64 */ { s_212, s_213, s_214, s_215, 16, 0, 0, CS_FLAG_LITERAL },
    /* 65 */ { s_216, s_217, NULL, s_218, 17, 0, 0, 0 },
    /* 66 */ { s_219, s_220, NULL, s_221, 17, 0, 0, 0 },
    /* 67 */ { s_222, s_223, s_224, s_225, 17, 0, 0, 0 },
    /* 68 */ { s_226, s_227, s_228, s_229, 17, 0, 0, 0 },
    /* 69 */ { s_230, s_231, s_232, s_233, 17, 0, 0, 0 },
    /* 70 */ { s_234, s_235, s_236, s_237, 17, 0, 0, 0 },
    /* 71 */ { s_238, s_239, s_240, s_241, 17, 0, 0, 0 },
    /* 72 */ { s_242, s_243, s_244, s_245, 17, 0, 0, 0 },
    /* 73 */ { s_246, s_247, NULL, s_248, 17, 0, 0, 0 },
    /* 74 */ { s_249, s_250, NULL, s_251, 17, 0, 0, 0 },
    /* 75 */ { s_252, s_253, NULL, s_254, 17, 0, 0, 0 },
    /* 76 */ { s_255, s_256, NULL, s_257, 17, 0, 0, 0 },
    /* 77 */ { s_258, s_259, s_260, s_261, 17, 0, 0, 0 },
    /* 78 */ { s_262, s_263, s_264, s_265, 17, 0, 0, 0 },
    /* 79 */ { s_266, s_267, s_268, s_269, 17, 0, 0, 0 },
    /* 80 */ { s_270, s_271, NULL, s_272, 17, 0, 0, 0 },
    /* 81 */ { s_273, s_274, NULL, s_275, 17, 0, 0, 0 },
    /* 82 */ { s_276, s_277, NULL, s_278, 17, 0, 0, 0 },
    /* 83 */ { s_279, s_280, NULL, s_281, 17, 0, 0, 0 },
    /* 84 */ { s_282, s_283, s_284, s_285, 18, 0, 0, CS_FLAG_LITERAL },
    /* 85 */ { s_286, s_287, s_288, s_289, 18, 0, 0, CS_FLAG_LITERAL },
    /* 86 */ { s_290, s_291, s_292, s_293, 18, 0, 0, CS_FLAG_LITERAL },
    /* 87 */ { s_294, s_295, s_296, s_297, 18, 0, 0, CS_FLAG_LITERAL },
    /* 88 */ { s_298, s_299, s_300, s_301, 18, 0, 0, CS_FLAG_LITERAL },
    /* 89 */ { s_302, s_303, s_304, s_305, 18, 0, 0, CS_FLAG_LITERAL },
    /* 90 */ { s_306, s_307, s_308, s_309, 19, 0, 0, CS_FLAG_LITERAL },
    /* 91 */ { s_310, s_311, s_312, s_313, 19, 0, 0, CS_FLAG_LITERAL },
    /* 92 */ { s_314, s_315, s_316, s_317, 19, 0, 0, CS_FLAG_LITERAL },
    /* 93 */ { s_318, s_319, s_320, s_321, 19, 0, 0, CS_FLAG_LITERAL },
    /* 94 */ { s_322, s_323, s_324, s_325, 19, 0, 0, CS_FLAG_LITERAL },
    /* 95 */ { s_326, s_327, s_328, s_329, 19, 0, 0, CS_FLAG_LITERAL },
    /* 96 */ { s_330, s_331, s_332, s_333, 19, 0, 0, CS_FLAG_LITERAL },
    /* 97 */ { s_334, s_335, NULL, s_336, 9, 0, 0, 0 },
    /* 98 */ { s_337, s_338, s_339, s_340, 9, 0, 0, 0 },
    /* 99 */ { s_341, s_342, NULL, s_343, 9, 0, 0, 0 },
    /* 100 */ { s_344, s_345, s_346, s_347, 9, 0, 0, CS_FLAG_LITERAL },
    /* 101 */ { s_348, NULL, NULL, s_349, 10, 109, 10, 0 },
    /* 102 */ { s_350, NULL, NULL, s_351, 10, 119, 18, 0 },
    /* 103 */ { s_352, NULL, NULL, s_353, 10, 137, 6, 0 },
    /* 104 */ { s_354, NULL, NULL, s_355, 10, 143, 4, 0 },
    /* 105 */ { s_356, NULL, NULL, s_357, 10, 147, 8, 0 },
    /* 106 */ { s_358, NULL, NULL, s_359, 10, 155, 13, 0 },
    /* 107 */ { s_360, NULL, NULL, s_361, 10, 168, 7, 0 },
    /* 108 */ { s_41, NULL, NULL, s_362, 10, 175, 5, 0 },
    /* 109 */ { s_252, s_253, s_363, s_364, 101, 0, 0, 0 },
    /* 110 */ { s_249, s_250, s_365, s_366, 101, 0, 0, 0 },
    /* 111 */ { s_367, s_256, s_368, s_369, 101, 0, 0, 0 },
    /* 112 */ { s_370, s_247, s_371, s_372, 101, 0, 0, 0 },
    /* 113 */ { s_373, s_374, s_375, s_376, 101, 0, 0, 0 },
    /* 114 */ { s_377, s_378, s_379, s_380, 101, 0, 0, 0 },
    /* 115 */ { s_381, s_382, NULL, s_383, 101, 0, 0, 0 },
    /* 116 */ { s_384, s_385, NULL, s_386, 101, 0, 0, 0 },
    /* 117 */ { s_387, s_388, s_389, s_390, 101, 0, 0, 0 },
    /* 118 */ { s_391, s_392, s_393, s_394, 101, 0, 0, 0 },
    /* 119 */ { s_395, s_396, s_397, s_398, 102, 0, 0, 0 },
    /* 120 */ { s_399, s_400, s_401, s_402, 102, 0, 0, 0 },
    /* 121 */ { s_403, s_404, NULL, s_405, 102, 0, 0, 0 },
    /* 122 */ { s_406, s_227, s_407, s_408, 102, 0, 0, 0 },
    /* 123 */ { s_409, s_410, s_411, s_412, 102, 0, 0, 0 },
    /* 124 */ { s_413, s_414, NULL, s_415, 102, 0, 0, 0 },
    /* 125 */ { s_416, s_417, s_418, s_419, 102, 0, 0, 0 },
    /* 126 */ { s_420, s_421, s_422, s_423, 102, 0, 0, 0 },
    /* 127 */ { s_424, s_425, NULL, s_426, 102, 0, 0, 0 },
    /* 128 */ { s_427, s_428, s_429, s_430, 102, 0, 0, 0 },
    /* 129 */ { s_431, s_432, s_433, s_434, 102, 0, 0, 0 },
    /* 130 */ { s_435, s_436, NULL, s_437, 102, 0, 0, 0 },
    /* 131 */ { s_438, s_439, s_440, s_441, 102, 0, 0, 0 },
    /* 132 */ { s_442, s_443, NULL, s_444, 102, 0, 0, 0 },
    /* 133 */ { s_445, s_446, s_447, s_448, 102, 0, 0, 0 },
    /* 134 */ { s_449, s_450, s_451, s_452, 102, 0, 0, 0 },
    /* 135 */ { s_453, s_454, s_455, s_456, 102, 0, 0, 0 },
    /* 136 */ { s_457, s_458, NULL, s_459, 102, 0, 0, 0 },
    /* 137 */ { s_460, s_231, s_461, s_462, 103, 0, 0, 0 },
    /* 138 */ { s_463, s_235, s_464, s_465, 103, 0, 0, 0 },
    /* 139 */ { s_466, s_239, s_467, s_468, 103, 0, 0, 0 },
    /* 140 */ { s_469, s_470, NULL, s_471, 103, 0, 0, 0 },
    /* 141 */ { s_472, s_335, s_473, s_474, 103, 0, 0, 0 },
    /* 142 */ { s_475, s_243, NULL, s_476, 103, 0, 0, 0 },
    /* 143 */ { s_477, s_478, NULL, s_479, 104, 0, 0, 0 },
    /* 144 */ { s_480, s_481, NULL, s_482, 104, 0, 0, 0 },
    /* 145 */ { s_483, s_484, NULL, s_485, 104, 0, 0, 0 },
    /* 146 */ { s_486, s_487, NULL, s_488, 104, 0, 0, 0 },
    /* 147 */ { s_489, s_490, NULL, s_491, 105, 0, 0, 0 },
    /* 148 */ { s_492, s_493, NULL, s_494, 105, 0, 0, 0 },
    /* 149 */ { s_495, s_496, NULL, s_497, 105, 0, 0, 0 },
    /* 150 */ { s_498, s_499, NULL, s_500, 105, 0, 0, 0 },
    /* 151 */ { s_501, s_502, NULL, s_503, 105, 0, 0, 0 },
    /* 152 */ { s_504, s_505, s_506, s_507, 105, 0, 0, 0 },
    /* 153 */ { s_508, s_509, s_510, s_511, 105, 0, 0, 0 },
    /* 154 */ { s_512, s_513, NULL, s_514, 105, 0, 0, 0 },
    /* 155 */ { s_515, s_516, NULL, s_517, 106, 0, 0, 0 },
    /* 156 */ { s_518, s_519, NULL, s_520, 106, 0, 0, 0 },
    /* 157 */ { s_521, s_522, NULL, s_523, 106, 0, 0, 0 },
    /* 158 */ { s_524, s_525, NULL, s_526, 106, 0, 0, 0 },
    /* 159 */ { s_527, s_528, NULL, s_529, 106, 0, 0, 0 },
    /* 160 */ { s_530, s_531, NULL, s_532, 106, 0, 0, 0 },
    /* 161 */ { s_533, s_534, NULL, s_535, 106, 0, 0, 0 },
    /* 162 */ { s_536, s_537, NULL, s_538, 106, 0, 0, 0 },
    /* 163 */ { s_539, s_540, NULL, s_541, 106, 0, 0, 0 },
    /* 164 */ { s_542, s_543, NULL, s_544, 106, 0, 0, 0 },
    /* 165 */ { s_545, s_546, NULL, s_547, 106, 0, 0, 0 },
    /* 166 */ { s_548, s_549, NULL, s_550, 106, 0, 0, 0 },
    /* 167 */ { s_551, s_552, NULL, s_553, 106, 0, 0, 0 },
    /* 168 */ { s_554, s_555, s_556, s_557, 107, 0, 0, 0 },
    /* 169 */ { s_558, s_559, NULL, s_560, 107, 0, 0, 0 },
    /* 170 */ { s_561, s_562, NULL, s_563, 107, 0, 0, 0 },
    /* 171 */ { s_564, s_565, NULL, s_566, 107, 0, 0, 0 },
    /* 172 */ { s_567, s_568, s_569, s_570, 107, 0, 0, 0 },
    /* 173 */ { s_571, s_572, s_573, s_574, 107, 0, 0, 0 },
    /* 174 */ { s_575, s_576, NULL, s_577, 107, 0, 0, 0 },
    /* 175 */ { s_578, s_579, NULL, s_580, 108, 0, 0, CS_FLAG_LITERAL },
    /* 176 */ { s_581, s_582, NULL, s_583, 108, 0, 0, CS_FLAG_LITERAL },
    /* 177 */ { s_584, s_585, NULL, s_586, 108, 0, 0, CS_FLAG_LITERAL },
    /* 178 */ { s_587, s_588, s_589, s_590, 108, 0, 0, CS_FLAG_LITERAL },
    /* 179 */ { s_591, s_227, s_592, s_593, 108, 0, 0, CS_FLAG_LITERAL },
    /* 180 */ { s_348, NULL, NULL, s_594, 11, 184, 12, 0 },
    /* 181 */ { s_595, NULL, NULL, s_596, 11, 196, 8, 0 },
    /* 182 */ { s_597, NULL, NULL, s_598, 11, 204, 8, 0 },
    /* 183 */ { s_599, NULL, NULL, s_600, 11, 212, 7, 0 },
    /* 184 */ { s_601, s_602, s_603, s_604, 180, 0, 0, CS_FLAG_LITERAL },
    /* 185 */ { s_605, s_606, s_607, s_608, 180, 0, 0, 0 },
    /* 186 */ { s_609, s_610, s_611, s_612, 180, 0, 0, 0 },
    /* 187 */ { s_613, s_274, s_614, s_615, 180, 0, 0, 0 },
    /* 188 */ { s_616, s_271, s_617, s_618, 180, 0, 0, 0 },
    /* 189 */ { s_619, s_620, NULL, s_621, 180, 0, 0, 0 },
    /* 190 */ { s_622, s_623, NULL, s_624, 180, 0, 0, 0 },
    /* 191 */ { s_625, s_626, NULL, s_627, 180, 0, 0, 0 },
    /* 192 */ { s_628, s_629, NULL, s_630, 180, 0, 0, 0 },
    /* 193 */ { s_631, s_385, s_632, s_633, 180, 0, 0, 0 },
    /* 194 */ { s_634, s_635, s_636, s_637, 180, 0, 0, 0 },
    /* 195 */ { s_638, s_639, NULL, s_640, 180, 0, 0, CS_FLAG_LITERAL },
    /* 196 */ { s_641, s_642, s_643, s_644, 181, 0, 0, CS_FLAG_LITERAL },
    /* 197 */ { s_645, s_499, s_646, s_647, 181, 0, 0, 0 },
    /* 198 */ { s_648, s_502, s_646, s_649, 181, 0, 0, 0 },
    /* 199 */ { s_650, s_651, s_652, s_653, 181, 0, 0, CS_FLAG_LITERAL },
    /* 200 */ { s_654, s_655, s_656, s_657, 181, 0, 0, CS_FLAG_LITERAL },
    /* 201 */ { s_658, s_659, s_660, s_661, 181, 0, 0, 0 },
    /* 202 */ { s_662, s_663, s_664, s_665, 181, 0, 0, 0 },
    /* 203 */ { s_666, s_436, s_667, s_668, 181, 0, 0, 0 },
    /* 204 */ { s_669, s_404, s_670, s_671, 182, 0, 0, 0 },
    /* 205 */ { s_672, s_673, s_674, s_675, 182, 0, 0, 0 },
    /* 206 */ { s_676, s_677, s_678, s_679, 182, 0, 0, 0 },
    /* 207 */ { s_680, s_681, s_682, s_683, 182, 0, 0, 0 },
    /* 208 */ { s_684, s_685, s_686, s_687, 182, 0, 0, 0 },
    /* 209 */ { s_688, s_689, s_690, s_691, 182, 0, 0, CS_FLAG_LITERAL },
    /* 210 */ { s_692, s_693, NULL, s_694, 182, 0, 0, CS_FLAG_LITERAL },
    /* 211 */ { s_695, s_696, s_697, s_698, 182, 0, 0, CS_FLAG_LITERAL },
    /* 212 */ { s_699, s_700, s_701, s_702, 183, 0, 0, 0 },
    /* 213 */ { s_703, s_704, NULL, s_705, 183, 0, 0, 0 },
    /* 214 */ { s_706, s_227, s_707, s_708, 183, 0, 0, 0 },
    /* 215 */ { s_709, s_223, s_710, s_711, 183, 0, 0, 0 },
    /* 216 */ { s_712, s_713, s_714, s_715, 183, 0, 0, 0 },
    /* 217 */ { s_716, s_717, s_718, s_719, 183, 0, 0, 0 },
    /* 218 */ { s_720, s_220, NULL, s_721, 183, 0, 0, 0 },
    /* 219 */ { s_722, s_723, s_724, s_725, 12, 0, 0, CS_FLAG_LITERAL },
    /* 220 */ { s_726, s_727, NULL, s_728, 12, 0, 0, CS_FLAG_LITERAL },
    /* 221 */ { s_729, s_730, NULL, s_731, 12, 0, 0, CS_FLAG_LITERAL },
    /* 222 */ { s_732, s_733, s_734, s_735, 12, 0, 0, CS_FLAG_LITERAL },
    /* 223 */ { s_736, s_737, s_738, s_739, 12, 0, 0, CS_FLAG_LITERAL },
    /* 224 */ { s_740, s_741, NULL, s_742, 12, 0, 0, CS_FLAG_LITERAL },
    /* 225 */ { s_743, s_744, NULL, s_745, 12, 0, 0, CS_FLAG_LITERAL },
    /* 226 */ { s_746, s_747, NULL, s_748, 12, 0, 0, CS_FLAG_LITERAL },
    /* 227 */ { s_749, s_750, NULL, s_751, 12, 0, 0, CS_FLAG_LITERAL },
    /* 228 */ { s_752, s_753, NULL, s_754, 12, 0, 0, CS_FLAG_LITERAL },
    /* 229 */ { s_755, s_756, s_757, s_758, 12, 0, 0, CS_FLAG_LITERAL },
    /* 230 */ { s_759, s_760, NULL, s_761, 12, 0, 0, CS_FLAG_LITERAL },
    /* 231 */ { s_762, s_763, NULL, s_764, 12, 0, 0, CS_FLAG_LITERAL },
    /* 232 */ { s_765, s_766, NULL, s_767, 12, 0, 0, CS_FLAG_LITERAL },
    /* 233 */ { s_768, s_769, s_770, s_771, 12, 0, 0, CS_FLAG_LITERAL },
    /* 234 */ { s_772, s_773, s_774, s_775, 12, 0, 0, CS_FLAG_LITERAL },
    /* 235 */ { s_776, s_777, s_778, s_779, 12, 0, 0, CS_FLAG_LITERAL },
    /* 236 */ { s_780, s_781, NULL, s_782, 12, 0, 0, CS_FLAG_LITERAL },
    /* 237 */ { s_783, s_784, NULL, s_785, 12, 0, 0, CS_FLAG_LITERAL },
    /* 238 */ { s_442, s_786, s_787, s_788, 12, 0, 0, CS_FLAG_LITERAL },
    /* 239 */ { s_789, NULL, NULL, s_790, 13, 243, 2, 0 },
    /* 240 */ { s_791, NULL, s_792, s_793, 13, 245, 9, 0 },
    /* 241 */ { s_794, NULL, NULL, s_795, 13, 365, 4, 0 },
    /* 242 */ { s_796, NULL, NULL, s_797, 13, 397, 4, 0 },
    /* 243 */ { s_798, s_799, s_800, s_801, 239, 0, 0, 0 },
    /* 244 */ { s_802, s_803, s_804, s_805, 239, 0, 0, 0 },
    /* 245 */ { s_806, NULL, s_807, s_808, 240, 254, 8, 0 },
    /* 246 */ { s_809, NULL, s_810, s_811, 240, 262, 8, 0 },
    /* 247 */ { s_812, NULL, NULL, s_813, 240, 270, 24, 0 },
    /* 248 */ { s_814, NULL, NULL, s_815, 240, 294, 10, 0 },
    /* 249 */ { s_816, NULL, NULL, s_817, 240, 304, 6, 0 },
    /* 250 */ { s_818, NULL, NULL, s_819, 240, 310, 16, 0 },
    /* 251 */ { s_820, NULL, NULL, s_821, 240, 326, 10, 0 },
    /* 252 */ { s_822, NULL, NULL, s_823, 240, 336, 7, 0 },
    /* 253 */ { s_824, NULL, NULL, s_825, 240, 343, 22, 0 },
    /* 254 */ { s_826, s_425, s_827, s_828, 245, 0, 0, 0 },
    /* 255 */ { s_829, s_227, s_830, s_831, 245, 0, 0, 0 },
    /* 256 */ { s_832, s_833, s_834, s_835, 245, 0, 0, 0 },
    /* 257 */ { s_836, s_837, s_838, s_839, 245, 0, 0, 0 },
    /* 258 */ { s_840, s_841, NULL, s_842, 245, 0, 0, 0 },
    /* 259 */ { s_843, s_677, s_844, s_845, 245, 0, 0, 0 },
    /* 260 */ { s_846, s_673, s_847, s_848, 245, 0, 0, 0 },
    /* 261 */ { s_849, s_850, s_851, s_852, 245, 0, 0, 0 },
    /* 262 */ { s_853, s_854, s_855, s_856, 246, 0, 0, 0 },
    /* 263 */ { s_857, s_858, s_859, s_860, 246, 0, 0, 0 },
    /* 264 */ { s_861, s_862, s_863, s_864, 246, 0, 0, 0 },
    /* 265 */ { s_865, s_866, s_867, s_868, 246, 0, 0, 0 },
    /* 266 */ { s_869, s_870, s_871, s_872, 246, 0, 0, 0 },
    /* 267 */ { s_873, s_874, s_875, s_876, 246, 0, 0, 0 },
    /* 268 */ { s_877, s_878, s_879, s_880, 246, 0, 0, 0 },
    /* 269 */ { s_881, s_882, s_883, s_884, 246, 0, 0, 0 },
    /* 270 */ { s_885, s_247, NULL, s_886, 247, 0, 0, 0 },
    /* 271 */ { s_887, s_256, NULL, s_888, 247, 0, 0, 0 },
    /* 272 */ { s_889, s_250, NULL, s_890, 247, 0, 0, 0 },
    /* 273 */ { s_891, s_253, NULL, s_892, 247, 0, 0, 0 },
    /* 274 */ { s_893, s_894, NULL, s_895, 247, 0, 0, 0 },
    /* 275 */ { s_896, s_897, NULL, s_898, 247, 0, 0, 0 },
    /* 276 */ { s_899, s_900, NULL, s_901, 247, 0, 0, 0 },
    /* 277 */ { s_902, s_259, NULL, s_903, 247, 0, 0, 0 },
    /* 278 */ { s_904, s_905, s_906, s_903, 247, 0, 0, 0 },
    /* 279 */ { s_907, s_908, NULL, s_909, 247, 0, 0, 0 },
    /* 280 */ { s_910, s_911, NULL, s_909, 247, 0, 0, 0 },
    /* 281 */ { s_912, s_263, NULL, s_913, 247, 0, 0, 0 },
    /* 282 */ { s_914, s_915, NULL, s_913, 247, 0, 0, 0 },
    /* 283 */ { s_916, s_917, NULL, s_918, 247, 0, 0, 0 },
    /* 284 */ { s_919, s_385, NULL, s_920, 247, 0, 0, 0 },
    /* 285 */ { s_921, s_922, NULL, s_923, 247, 0, 0, CS_FLAG_LITERAL },
    /* 286 */ { s_924, s_610, NULL, s_925, 247, 0, 0, 0 },
    /* 287 */ { s_926, s_271, NULL, s_927, 247, 0, 0, 0 },
    /* 288 */ { s_928, s_274, NULL, s_929, 247, 0, 0, 0 },
    /* 289 */ { s_930, s_606, NULL, s_931, 247, 0, 0, 0 },
    /* 290 */ { s_932, s_933, NULL, s_934, 247, 0, 0, 0 },
    /* 291 */ { s_935, s_936, s_937, s_938, 247, 0, 0, 0 },
    /* 292 */ { s_939, s_940, s_941, s_942, 247, 0, 0, 0 },
    /* 293 */ { s_943, s_944, s_945, s_946, 247, 0, 0, 0 },
    /* 294 */ { s_947, s_948, s_949, s_950, 248, 0, 0, CS_FLAG_LITERAL },
    /* 295 */ { s_951, s_952, s_949, s_953, 248, 0, 0, CS_FLAG_LITERAL },
    /* 296 */ { s_954, s_955, NULL, s_956, 248, 0, 0, 0 },
    /* 297 */ { s_957, s_659, NULL, s_958, 248, 0, 0, 0 },
    /* 298 */ { s_959, s_499, NULL, s_960, 248, 0, 0, 0 },
    /* 299 */ { s_961, s_502, NULL, s_962, 248, 0, 0, 0 },
    /* 300 */ { s_963, s_964, s_965, s_966, 248, 0, 0, CS_FLAG_LITERAL },
    /* 301 */ { s_967, s_968, s_969, s_970, 248, 0, 0, CS_FLAG_LITERAL },
    /* 302 */ { s_971, s_443, NULL, s_972, 248, 0, 0, 0 },
    /* 303 */ { s_973, s_974, NULL, s_975, 248, 0, 0, 0 },
    /* 304 */ { s_976, s_977, s_978, s_979, 249, 0, 0, CS_FLAG_LITERAL },
    /* 305 */ { s_980, s_981, s_982, s_983, 249, 0, 0, CS_FLAG_LITERAL },
    /* 306 */ { s_984, s_985, s_986, s_987, 249, 0, 0, CS_FLAG_LITERAL },
    /* 307 */ { s_988, s_989, s_990, s_991, 249, 0, 0, CS_FLAG_LITERAL },
    /* 308 */ { s_992, s_993, s_994, s_995, 249, 0, 0, CS_FLAG_LITERAL },
    /* 309 */ { s_996, s_997, NULL, s_998, 249, 0, 0, CS_FLAG_LITERAL },
    /* 310 */ { s_999, s_414, NULL, s_1000, 250, 0, 0, 0 },
    /* 311 */ { s_1001, s_417, NULL, s_1002, 250, 0, 0, 0 },
    /* 312 */ { s_1003, s_1004, NULL, s_1005, 250, 0, 0, 0 },
    /* 313 */ { s_1006, s_335, NULL, s_1007, 250, 0, 0, 0 },
    /* 314 */ { s_1008, s_439, NULL, s_1009, 250, 0, 0, 0 },
    /* 315 */ { s_1010, s_1011, NULL, s_1012, 250, 0, 0, 0 },
    /* 316 */ { s_1013, s_1014, NULL, s_1015, 250, 0, 0, 0 },
    /* 317 */ { s_1016, s_410, NULL, s_1017, 250, 0, 0, 0 },
    /* 318 */ { s_1018, s_436, NULL, s_1019, 250, 0, 0, 0 },
    /* 319 */ { s_1020, s_243, s_1021, s_1022, 250, 0, 0, 0 },
    /* 320 */ { s_1023, s_1024, NULL, s_1025, 250, 0, 0, 0 },
    /* 321 */ { s_1026, s_1027, NULL, s_1028, 250, 0, 0, 0 },
    /* 322 */ { s_1029, s_1030, NULL, s_1031, 250, 0, 0, 0 },
    /* 323 */ { s_1032, s_1033, NULL, s_1034, 250, 0, 0, 0 },
    /* 324 */ { s_1035, s_1036, s_1037, s_1038, 250, 0, 0, 0 },
    /* 325 */ { s_1039, s_1040, s_1037, s_1041, 250, 0, 0, 0 },
    /* 326 */ { s_1042, s_1043, NULL, s_1044, 251, 0, 0, CS_FLAG_LITERAL },
    /* 327 */ { s_1045, s_1046, NULL, s_1047, 251, 0, 0, CS_FLAG_LITERAL },
    /* 328 */ { s_1048, s_1049, NULL, s_1050, 251, 0, 0, CS_FLAG_LITERAL },
    /* 329 */ { s_1051, s_1052, NULL, s_1053, 251, 0, 0, CS_FLAG_LITERAL },
    /* 330 */ { s_1054, s_1055, NULL, s_1056, 251, 0, 0, CS_FLAG_LITERAL },
    /* 331 */ { s_1057, s_1058, NULL, s_1059, 251, 0, 0, CS_FLAG_LITERAL },
    /* 332 */ { s_1060, s_1061, NULL, s_1062, 251, 0, 0, CS_FLAG_LITERAL },
    /* 333 */ { s_1063, s_1064, s_1065, s_1066, 251, 0, 0, 0 },
    /* 334 */ { s_1067, s_338, NULL, s_1068, 251, 0, 0, 0 },
    /* 335 */ { s_1069, s_1070, s_1071, s_1072, 251, 0, 0, 0 },
    /* 336 */ { s_1073, s_1074, s_1075, s_1076, 252, 0, 0, CS_FLAG_LITERAL },
    /* 337 */ { s_1077, s_1078, s_1079, s_1080, 252, 0, 0, CS_FLAG_LITERAL },
    /* 338 */ { s_1081, s_1082, s_1083, s_1084, 252, 0, 0, CS_FLAG_LITERAL },
    /* 339 */ { s_1085, s_1086, NULL, s_1087, 252, 0, 0, CS_FLAG_LITERAL },
    /* 340 */ { s_1088, s_1089, s_1090, s_1091, 252, 0, 0, CS_FLAG_LITERAL },
    /* 341 */ { s_1092, s_1093, s_1094, s_1095, 252, 0, 0, CS_FLAG_LITERAL },
    /* 342 */ { s_1096, s_1097, NULL, s_1098, 252, 0, 0, CS_FLAG_LITERAL },
    /* 343 */ { s_1099, s_1100, NULL, s_1101, 253, 0, 0, CS_FLAG_LITERAL },
    /* 344 */ { s_1102, s_1103, NULL, s_1104, 253, 0, 0, CS_FLAG_LITERAL },
    /* 345 */ { s_1105, s_1106, NULL, s_1107, 253, 0, 0, CS_FLAG_LITERAL },
    /* 346 */ { s_1108, s_1109, NULL, s_1110, 253, 0, 0, CS_FLAG_LITERAL },
    /* 347 */ { s_1111, s_1112, NULL, s_1113, 253, 0, 0, CS_FLAG_LITERAL },
    /* 348 */ { s_1114, s_1115, NULL, s_1116, 253, 0, 0, CS_FLAG_LITERAL },
    /* 349 */ { s_1117, s_1118, s_1119, s_1120, 253, 0, 0, CS_FLAG_LITERAL },
    /* 350 */ { s_1121, s_1122, s_1123, s_1124, 253, 0, 0, CS_FLAG_LITERAL },
    /* 351 */ { s_1125, s_1126, s_1127, s_1128, 253, 0, 0, CS_FLAG_LITERAL },
    /* 352 */ { s_1129, s_1130, s_1131, s_1132, 253, 0, 0, CS_FLAG_LITERAL },
    /* 353 */ { s_1133, s_1134, s_1135, s_1136, 253, 0, 0, CS_FLAG_LITERAL },
    /* 354 */ { s_1137, s_1138, s_1139, s_1140, 253, 0, 0, CS_FLAG_LITERAL },
    /* 355 */ { s_1141, s_1142, s_1143, s_1144, 253, 0, 0, CS_FLAG_LITERAL },
    /* 356 */ { s_1145, s_1146, NULL, s_1147, 253, 0, 0, CS_FLAG_LITERAL },
    /* 357 */ { s_1148, s_1149, s_1150, s_1151, 253, 0, 0, CS_FLAG_LITERAL },
    /* 358 */ { s_1152, s_1153, s_1154, s_1155, 253, 0, 0, CS_FLAG_LITERAL },
    /* 359 */ { s_1156, s_1157, s_1158, s_1159, 253, 0, 0, CS_FLAG_LITERAL },
    /* 360 */ { s_1160, s_1161, s_1162, s_1163, 253, 0, 0, CS_FLAG_LITERAL },
    /* 361 */ { s_1164, s_1165, s_1166, s_1167, 253, 0, 0, CS_FLAG_LITERAL },
    /* 362 */ { s_1168, s_1169, s_1170, s_1171, 253, 0, 0, CS_FLAG_LITERAL },
    /* 363 */ { s_1172, s_1173, s_1174, s_1175, 253, 0, 0, CS_FLAG_LITERAL },
    /* 364 */ { s_1176, s_1177, s_1178, s_1179, 253, 0, 0, CS_FLAG_LITERAL },
    /* 365 */ { s_348, NULL, NULL, s_1180, 241, 369, 12, 0 },
    /* 366 */ { s_1181, NULL, NULL, s_1182, 241, 381, 8, 0 },
    /* 367 */ { s_1183, NULL, NULL, s_1184, 241, 389, 4, 0 },
    /* 368 */ { s_1185, NULL, NULL, s_1186, 241, 393, 4, 0 },
    /* 369 */ { s_1187, s_1188, s_1189, s_1190, 365, 0, 0, 0 },
    /* 370 */ { s_1191, s_1192, s_1193, s_1194, 365, 0, 0, 0 },
    /* 371 */ { s_1195, s_250, s_1196, s_1197, 365, 0, 0, 0 },
    /* 372 */ { s_1198, s_685, s_1199, s_1200, 365, 0, 0, 0 },
    /* 373 */ { s_1201, s_1202, s_1203, s_1204, 365, 0, 0, 0 },
    /* 374 */ { s_1205, s_1206, s_1207, s_1208, 365, 0, 0, CS_FLAG_LITERAL },
    /* 375 */ { s_1209, s_917, s_1210, s_1211, 365, 0, 0, 0 },
    /* 376 */ { s_1212, s_271, s_1213, s_1214, 365, 0, 0, 0 },
    /* 377 */ { s_1215, s_274, s_1216, s_1217, 365, 0, 0, 0 },
    /* 378 */ { s_1218, s_606, s_1219, s_1220, 365, 0, 0, 0 },
    /* 379 */ { s_1221, s_1222, s_1223, s_1224, 365, 0, 0, 0 },
    /* 380 */ { s_1225, s_1226, s_1227, s_1228, 365, 0, 0, 0 },
    /* 381 */ { s_1229, s_223, s_1074, s_1230, 366, 0, 0, 0 },
    /* 382 */ { s_1231, s_1232, s_1233, s_1234, 366, 0, 0, 0 },
    /* 383 */ { s_1235, s_1236, s_1237, s_1238, 366, 0, 0, 0 },
    /* 384 */ { s_1239, s_338, s_1240, s_1241, 366, 0, 0, 0 },
    /* 385 */ { s_1242, s_576, NULL, s_1243, 366, 0, 0, 0 },
    /* 386 */ { s_1244, s_243, NULL, s_1245, 366, 0, 0, 0 },
    /* 387 */ { s_1246, s_1247, s_1248, s_1249, 366, 0, 0, 0 },
    /* 388 */ { s_1250, s_496, s_1248, s_1251, 366, 0, 0, 0 },
    /* 389 */ { s_1252, s_404, s_1253, s_1254, 367, 0, 0, 0 },
    /* 390 */ { s_1255, s_1256, s_1257, s_1258, 367, 0, 0, 0 },
    /* 391 */ { s_1259, s_1260, s_1261, s_1262, 367, 0, 0, 0 },
    /* 392 */ { s_1263, s_1264, s_1265, s_1266, 367, 0, 0, 0 },
    /* 393 */ { s_1267, s_1268, s_1269, s_1270, 368, 0, 0, 0 },
    /* 394 */ { s_1271, s_1272, s_1273, s_1274, 368, 0, 0, 0 },
    /* 395 */ { s_1275, s_1276, s_1277, s_1278, 368, 0, 0, 0 },
    /* 396 */ { s_1279, s_1280, s_1281, s_1282, 368, 0, 0, 0 },
    /* 397 */ { s_6, NULL, NULL, s_1283, 242, 401, 5, 0 },
    /* 398 */ { s_1284, NULL, NULL, s_1285, 242, 406, 4, 0 },
    /* 399 */ { s_1286, NULL, NULL, s_1287, 242, 410, 4, 0 },
    /* 400 */ { s_1288, NULL, NULL, s_1289, 242, 414, 1, 0 },
    /* 401 */ { s_1290, s_1291, s_1292, s_1293, 397, 0, 0, 0 },
    /* 402 */ { s_1294, s_1295, s_1296, s_1297, 397, 0, 0, 0 },
    /* 403 */ { s_1298, s_1299, s_1300, s_1301, 397, 0, 0, 0 },
    /* 404 */ { s_1302, s_1303, s_1304, s_1305, 397, 0, 0, 0 },
    /* 405 */ { s_1306, s_1307, s_1308, s_1309, 397, 0, 0, 0 },
    /* 406 */ { s_1310, s_1311, s_1312, s_1313, 398, 0, 0, 0 },
    /* 407 */ { s_1314, s_1315, s_1316, s_1317, 398, 0, 0, 0 },
    /* 408 */ { s_1318, s_1319, s_1320, s_1321, 398, 0, 0, 0 },
    /* 409 */ { s_1322, s_1323, s_1324, s_1325, 398, 0, 0, 0 },
    /* 410 */ { s_1326, s_1327, s_1328, s_1329, 399, 0, 0, 0 },
    /* 411 */ { s_1330, s_1331, s_1332, s_1333, 399, 0, 0, 0 },
    /* 412 */ { s_1334, s_1335, s_1336, s_1337, 399, 0, 0, 0 },
    /* 413 */ { s_1338, s_1339, s_1340, s_1341, 399, 0, 0, 0 },
    /* 414 */ { s_1342, s_1343, s_1344, s_1345, 400, 0, 0, 0 },
    /* 415 */ { s_1346, NULL, NULL, s_1347, 1, 417, 5, 0 },
    /* 416 */ { s_1348, NULL, NULL, s_1349, 1, 452, 5, 0 },
    /* 417 */ { s_1350, NULL, NULL, s_1351, 415, 422, 5, 0 },
    /* 418 */ { s_1352, NULL, NULL, s_1353, 415, 427, 7, 0 },
    /* 419 */ { s_1354, NULL, NULL, s_1355, 415, 434, 7, 0 },
    /* 420 */ { s_1356, NULL, NULL, s_1357, 415, 441, 5, 0 },
    /* 421 */ { s_1358, NULL, NULL, s_1359, 415, 446, 6, 0 },
    /* 422 */ { s_1360, s_1361, NULL, s_1362, 417, 0, 0, 0 },
    /* 423 */ { s_1363, s_1364, NULL, s_1365, 417, 0, 0, 0 },
    /* 424 */ { s_1366, s_1226, NULL, s_1367, 417, 0, 0, 0 },
    /* 425 */ { s_1368, s_1369, NULL, s_1370, 417, 0, 0, 0 },
    /* 426 */ { s_1371, s_1372, s_1373, s_1374, 417, 0, 0, 0 },
    /* 427 */ { s_1375, s_1376, NULL, s_1377, 418, 0, 0, 0 },
    /* 428 */ { s_1378, s_1379, NULL, s_1380, 418, 0, 0, 0 },
    /* 429 */ { s_1381, s_1382, NULL, s_1383, 418, 0, 0, 0 },
    /* 430 */ { s_1384, s_1385, NULL, s_1386, 418, 0, 0, 0 },
    /* 431 */ { s_1387, s_1388, NULL, s_1389, 418, 0, 0, 0 },
    /* 432 */ { s_1390, s_1391, NULL, s_1392, 418, 0, 0, 0 },
    /* 433 */ { s_1393, s_1394, s_1395, s_1396, 418, 0, 0, 0 },
    /* 434 */ { s_1397, s_1398, NULL, s_1399, 419, 0, 0, 0 },
    /* 435 */ { s_1400, s_1401, NULL, s_1402, 419, 0, 0, 0 },
    /* 436 */ { s_1403, s_1404, NULL, s_1405, 419, 0, 0, 0 },
    /* 437 */ { s_1406, s_1407, NULL, s_1408, 419, 0, 0, 0 },
    /* 438 */ { s_1409, s_1410, NULL, s_1411, 419, 0, 0, 0 },
    /* 439 */ { s_1412, s_1413, NULL, s_1414, 419, 0, 0, 0 },
    /* 440 */ { s_1415, s_1416, s_1417, s_1418, 419, 0, 0, 0 },
    /* 441 */ { s_1419, s_1420, s_1421, s_1422, 420, 0, 0, 0 },
    /* 442 */ { s_1423, s_1424, s_1425, s_1426, 420, 0, 0, 0 },
    /* 443 */ { s_1427, s_1428, NULL, s_1429, 420, 0, 0, 0 },
    /* 444 */ { s_1430, s_1431, NULL, s_1432, 420, 0, 0, 0 },
    /* 445 */ { s_1433, s_1434, NULL, s_1435, 420, 0, 0, 0 },
    /* 446 */ { s_1436, s_1437, NULL, s_1438, 421, 0, 0, 0 },
    /* 447 */ { s_1439, s_243, s_1440, s_1441, 421, 0, 0, 0 },
    /* 448 */ { s_1442, s_436, s_1440, s_1443, 421, 0, 0, 0 },
    /* 449 */ { s_1444, s_490, s_1440, s_1445, 421, 0, 0, 0 },
    /* 450 */ { s_1446, s_1447, s_1440, s_1448, 421, 0, 0, 0 },
    /* 451 */ { s_1449, s_1450, s_1440, s_1451, 421, 0, 0, 0 },
    /* 452 */ { s_1452, NULL, NULL, s_1453, 416, 457, 5, 0 },
    /* 453 */ { s_1454, NULL, NULL, s_1455, 416, 462, 4, 0 },
    /* 454 */ { s_1456, NULL, NULL, s_1457, 416, 466, 7, 0 },
    /* 455 */ { s_1458, NULL, NULL, s_1459, 416, 473, 6, 0 },
    /* 456 */ { s_1460, NULL, NULL, s_1461, 416, 479, 8, 0 },
    /* 457 */ { s_1462, s_1463, NULL, s_1464, 452, 0, 0, 0 },
    /* 458 */ { s_1465, s_1466, NULL, s_1467, 452, 0, 0, 0 },
    /* 459 */ { s_1468, s_1469, NULL, s_1470, 452, 0, 0, 0 },
    /* 460 */ { s_1471, s_1472, s_1473, s_1474, 452, 0, 0, 0 },
    /* 461 */ { s_1475, s_1476, s_1477, s_1478, 452, 0, 0, 0 },
    /* 462 */ { s_1479, s_1480, NULL, s_1481, 453, 0, 0, 0 },
    /* 463 */ { s_1482, s_1483, NULL, s_1484, 453, 0, 0, 0 },
    /* 464 */ { s_1485, s_1486, NULL, s_1487, 453, 0, 0, 0 },
    /* 465 */ { s_1488, s_1489, NULL, s_1490, 453, 0, 0, 0 },
    /* 466 */ { s_1491, s_1492, NULL, s_1493, 454, 0, 0, 0 },
    /* 467 */ { s_1494, s_1495, NULL, s_1496, 454, 0, 0, 0 },
    /* 468 */ { s_1497, s_1498, NULL, s_1499, 454, 0, 0, 0 },
    /* 469 */ { s_1500, s_1501, NULL, s_1502, 454, 0, 0, 0 },
    /* 470 */ { s_1503, s_1504, NULL, s_1505, 454, 0, 0, 0 },
    /* 471 */ { s_1506, s_1507, NULL, s_1508, 454, 0, 0, 0 },
    /* 472 */ { s_1509, s_1510, s_1511, s_1512, 454, 0, 0, 0 },
    /* 473 */ { s_1513, s_1514, NULL, s_1515, 455, 0, 0, 0 },
    /* 474 */ { s_1516, s_1517, NULL, s_1518, 455, 0, 0, 0 },
    /* 475 */ { s_1519, s_1520, NULL, s_1521, 455, 0, 0, 0 },
    /* 476 */ { s_1522, s_1523, NULL, s_1524, 455, 0, 0, 0 },
    /* 477 */ { s_1525, s_1472, s_1526, s_1527, 455, 0, 0, 0 },
    /* 478 */ { s_1528, s_1476, s_1529, s_1530, 455, 0, 0, 0 },
    /* 479 */ { s_1531, s_1532, NULL, s_1533, 456, 0, 0, 0 },
    /* 480 */ { s_1534, s_1535, NULL, s_1536, 456, 0, 0, 0 },
    /* 481 */ { s_1537, s_1538, NULL, s_1539, 456, 0, 0, 0 },
    /* 482 */ { s_1540, s_1541, NULL, s_1542, 456, 0, 0, 0 },
    /* 483 */ { s_1543, s_1544, NULL, s_1545, 456, 0, 0, 0 },
    /* 484 */ { s_1546, s_1547, NULL, s_1548, 456, 0, 0, 0 },
    /* 485 */ { s_1549, s_1550, NULL, s_1551, 456, 0, 0, 0 },
    /* 486 */ { s_1552, s_1553, s_1554, s_1555, 456, 0, 0, 0 },
    /* 487 */ { s_1556, NULL, NULL, s_1557, 2, 488, 5, 0 },
    /* 488 */ { s_1558, NULL, NULL, s_1559, 487, 493, 1, 0 },
    /* 489 */ { s_1560, NULL, NULL, s_1561, 487, 494, 1, 0 },
    /* 490 */ { s_1562, NULL, NULL, s_1563, 487, 495, 1, 0 },
    /* 491 */ { s_1564, NULL, NULL, s_1565, 487, 496, 1, 0 },
    /* 492 */ { s_1566, NULL, NULL, s_1567, 487, 497, 5, 0 },
    /* 493 */ { s_1568, s_1260, NULL, s_1569, 488, 0, 0, 0 },
    /* 494 */ { s_1570, s_1571, s_1572, s_1573, 489, 0, 0, 0 },
    /* 495 */ { s_1574, s_1575, s_1576, s_1577, 490, 0, 0, 0 },
    /* 496 */ { s_1578, s_1579, s_1580, s_1581, 491, 0, 0, 0 },
    /* 497 */ { s_1582, s_1583, NULL, s_1584, 492, 0, 0, 0 },
    /* 498 */ { s_1585, s_1586, NULL, s_1587, 492, 0, 0, 0 },
    /* 499 */ { s_1588, s_1589, s_1590, s_1591, 492, 0, 0, 0 },
    /* 500 */ { s_1592, s_1593, NULL, s_1594, 492, 0, 0, 0 },
    /* 501 */ { s_1595, s_1596, NULL, s_1597, 492, 0, 0, 0 },
    /* 502 */ { s_1598, NULL, NULL, s_1599, 3, 503, 1, 0 },
    /* 503 */ { s_1600, NULL, s_1601, s_1602, 502, 504, 13, 0 },
    /* 504 */ { s_1603, s_1604, s_1605, s_1606, 503, 0, 0, CS_FLAG_LITERAL },
    /* 505 */ { s_1607, s_1608, s_1609, s_1610, 503, 0, 0, CS_FLAG_LITERAL },
    /* 506 */ { s_1611, s_1612, NULL, s_1613, 503, 0, 0, CS_FLAG_LITERAL },
    /* 507 */ { s_1614, s_1615, NULL, s_1616, 503, 0, 0, CS_FLAG_LITERAL },
    /* 508 */ { s_1617, s_1618, s_1619, s_1620, 503, 0, 0, CS_FLAG_LITERAL },
    /* 509 */ { s_1621, s_1622, s_1623, s_1624, 503, 0, 0, CS_FLAG_LITERAL },
    /* 510 */ { s_1625, s_1626, s_1627, s_1628, 503, 0, 0, CS_FLAG_LITERAL },
    /* 511 */ { s_1629, s_1630, s_1631, s_1632, 503, 0, 0, CS_FLAG_LITERAL },
    /* 512 */ { s_1633, s_1634, s_1635, s_1636, 503, 0, 0, CS_FLAG_LITERAL },
    /* 513 */ { s_1637, s_1638, s_1639, s_1640, 503, 0, 0, CS_FLAG_LITERAL },
    /* 514 */ { s_1641, s_1642, NULL, s_1643, 503, 0, 0, CS_FLAG_LITERAL },
    /* 515 */ { s_1644, s_1645, NULL, s_1646, 503, 0, 0, CS_FLAG_LITERAL },
    /* 516 */ { s_1647, s_1648, s_1649, s_1650, 503, 0, 0, CS_FLAG_LITERAL },
    /* 517 */ { s_1651, NULL, NULL, s_1652, 4, 518, 6, 0 },
    /* 518 */ { s_1653, NULL, NULL, s_1654, 517, 524, 7, 0 },
    /* 519 */ { s_1655, NULL, NULL, s_1656, 517, 531, 12, 0 },
    /* 520 */ { s_1657, NULL, NULL, s_1658, 517, 543, 5, 0 },
    /* 521 */ { s_1659, NULL, NULL, s_1660, 517, 548, 3, 0 },
    /* 522 */ { s_1661, NULL, NULL, s_1662, 517, 551, 4, 0 },
    /* 523 */ { s_1663, NULL, NULL, s_1664, 517, 555, 4, 0 },
    /* 524 */ { s_1665, s_1666, s_1667, s_1668, 518, 0, 0, CS_FLAG_LITERAL },
    /* 525 */ { s_1669, s_496, s_1670, s_1671, 518, 0, 0, CS_FLAG_LITERAL },
    /* 526 */ { s_1672, s_1673, NULL, s_1674, 518, 0, 0, CS_FLAG_LITERAL },
    /* 527 */ { s_1675, s_955, NULL, s_1676, 518, 0, 0, CS_FLAG_LITERAL },
    /* 528 */ { s_1677, s_1678, s_1679, s_1680, 518, 0, 0, CS_FLAG_LITERAL },
    /* 529 */ { s_1681, s_1682, s_1683, s_1684, 518, 0, 0, CS_FLAG_LITERAL },
    /* 530 */ { s_1685, s_1686, s_1687, s_1688, 518, 0, 0, CS_FLAG_LITERAL },
    /* 531 */ { s_1689, s_439, NULL, s_1690, 519, 0, 0, CS_FLAG_LITERAL },
    /* 532 */ { s_1691, s_1692, NULL, s_1693, 519, 0, 0, CS_FLAG_LITERAL },
    /* 533 */ { s_1694, s_1695, NULL, s_1696, 519, 0, 0, CS_FLAG_LITERAL },
    /* 534 */ { s_1697, s_1698, s_1699, s_1700, 519, 0, 0, CS_FLAG_LITERAL },
    /* 535 */ { s_1701, s_1702, NULL, s_1703, 519, 0, 0, CS_FLAG_LITERAL },
    /* 536 */ { s_1704, s_1705, s_1706, s_1707, 519, 0, 0, CS_FLAG_LITERAL },
    /* 537 */ { s_1708, s_1709, NULL, s_1710, 519, 0, 0, CS_FLAG_LITERAL },
    /* 538 */ { s_1711, s_1712, s_1713, s_1714, 519, 0, 0, CS_FLAG_LITERAL },
    /* 539 */ { s_1715, s_1716, NULL, s_1717, 519, 0, 0, CS_FLAG_LITERAL },
    /* 540 */ { s_1718, s_897, NULL, s_1719, 519, 0, 0, CS_FLAG_LITERAL },
    /* 541 */ { s_899, s_900, NULL, s_1720, 519, 0, 0, CS_FLAG_LITERAL },
    /* 542 */ { s_1721, s_1722, s_1723, s_1724, 519, 0, 0, CS_FLAG_LITERAL },
    /* 543 */ { s_1725, s_1726, s_1727, s_1728, 520, 0, 0, CS_FLAG_LITERAL },
    /* 544 */ { s_1729, s_1730, s_1731, s_1732, 520, 0, 0, CS_FLAG_LITERAL },
    /* 545 */ { s_1733, s_1734, s_1735, s_1736, 520, 0, 0, CS_FLAG_LITERAL },
    /* 546 */ { s_1737, s_1738, s_1739, s_1740, 520, 0, 0, CS_FLAG_LITERAL },
    /* 547 */ { s_1741, s_1742, s_1743, s_1744, 520, 0, 0, CS_FLAG_LITERAL },
    /* 548 */ { s_1745, s_635, s_1746, s_1747, 521, 0, 0, CS_FLAG_LITERAL },
    /* 549 */ { s_1748, s_700, s_1749, s_1750, 521, 0, 0, CS_FLAG_LITERAL },
    /* 550 */ { s_1751, s_1752, NULL, s_1753, 521, 0, 0, CS_FLAG_LITERAL },
    /* 551 */ { s_1754, s_1755, NULL, s_1756, 522, 0, 0, CS_FLAG_LITERAL },
    /* 552 */ { s_1757, s_1758, NULL, s_1759, 522, 0, 0, CS_FLAG_LITERAL },
    /* 553 */ { s_1760, s_1761, s_1762, s_1763, 522, 0, 0, CS_FLAG_LITERAL },
    /* 554 */ { s_1764, s_1765, s_1766, s_1767, 522, 0, 0, CS_FLAG_LITERAL },
    /* 555 */ { s_1768, s_1769, NULL, s_1770, 523, 0, 0, CS_FLAG_LITERAL },
    /* 556 */ { s_1771, s_1772, NULL, s_1773, 523, 0, 0, CS_FLAG_LITERAL },
    /* 557 */ { s_1774, s_1775, NULL, s_1776, 523, 0, 0, CS_FLAG_LITERAL },
    /* 558 */ { s_1777, s_1778, NULL, s_1779, 523, 0, 0, CS_FLAG_LITERAL },
    /* 559 */ { s_1780, NULL, NULL, s_1781, 5, 561, 2, 0 },
    /* 560 */ { s_1782, NULL, s_1783, s_1784, 5, 580, 2, 0 },
    /* 561 */ { s_1785, NULL, NULL, s_1786, 559, 563, 7, 0 },
    /* 562 */ { s_1787, NULL, NULL, s_1788, 559, 570, 10, 0 },
    /* 563 */ { s_1789, s_1790, s_1791, s_1792, 561, 0, 0, 0 },
    /* 564 */ { s_1793, s_1794, s_1795, s_1796, 561, 0, 0, 0 },
    /* 565 */ { s_1797, s_1798, s_1799, s_1800, 561, 0, 0, 0 },
    /* 566 */ { s_1801, s_1802, s_1803, s_1804, 561, 0, 0, 0 },
    /* 567 */ { s_1805, s_1806, s_1807, s_1808, 561, 0, 0, 0 },
    /* 568 */ { s_1809, s_1810, s_1811, s_1812, 561, 0, 0, 0 },
    /* 569 */ { s_1813, s_1814, s_1815, s_1816, 561, 0, 0, 0 },
    /* 570 */ { s_1817, s_243, s_1818, s_1819, 562, 0, 0, 0 },
    /* 571 */ { s_1820, s_450, s_1821, s_1822, 562, 0, 0, 0 },
    /* 572 */ { s_1823, s_1824, s_1825, s_1826, 562, 0, 0, 0 },
    /* 573 */ { s_1827, s_562, s_1828, s_1829, 562, 0, 0, 0 },
    /* 574 */ { s_1830, s_223, s_1831, s_1832, 562, 0, 0, 0 },
    /* 575 */ { s_1833, s_1834, s_1835, s_1836, 562, 0, 0, 0 },
    /* 576 */ { s_1837, s_1838, s_1839, s_1840, 562, 0, 0, 0 },
    /* 577 */ { s_1841, s_1842, s_1843, s_1844, 562, 0, 0, 0 },
    /* 578 */ { s_1845, s_1846, s_1847, s_1848, 562, 0, 0, 0 },
    /* 579 */ { s_1849, s_1850, s_1851, s_1852, 562, 0, 0, 0 },
    /* 580 */ { s_1853, NULL, NULL, s_1854, 560, 582, 9, 0 },
    /* 581 */ { s_1855, NULL, s_1856, s_1857, 560, 591, 4, 0 },
    /* 582 */ { s_1858, s_1859, s_1860, s_1861, 580, 0, 0, CS_FLAG_PLOOPY_BTN | (0u << CS_PLOOPY_BTN_SHIFT) },
    /* 583 */ { s_1862, s_1863, s_1864, s_1865, 580, 0, 0, CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 584 */ { s_1866, s_1867, s_1868, s_1869, 580, 0, 0, CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 585 */ { s_1870, s_1871, s_1872, s_1873, 580, 0, 0, CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 586 */ { s_1874, s_1875, s_1876, s_1877, 580, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (2u << CS_PLOOPY_BTN_SHIFT) },
    /* 587 */ { s_1878, s_1879, s_1880, s_1881, 580, 0, 0, CS_FLAG_PLOOPY_BTN | (3u << CS_PLOOPY_BTN_SHIFT) },
    /* 588 */ { s_1882, s_1883, NULL, s_1884, 580, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (4u << CS_PLOOPY_BTN_SHIFT) },
    /* 589 */ { s_1885, s_1886, NULL, s_1887, 580, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (5u << CS_PLOOPY_BTN_SHIFT) },
    /* 590 */ { s_1888, s_1889, s_1890, s_1891, 580, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (5u << CS_PLOOPY_BTN_SHIFT) },
    /* 591 */ { s_1892, s_1893, s_1894, s_1895, 581, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (1u << CS_PLOOPY_BTN_SHIFT) },
    /* 592 */ { s_1896, s_1897, s_1898, s_1899, 581, 0, 0, CS_FLAG_LITERAL | CS_FLAG_PLOOPY_BTN | (2u << CS_PLOOPY_BTN_SHIFT) },
    /* 593 */ { s_1900, s_1901, s_1902, s_1903, 581, 0, 0, CS_FLAG_PLOOPY_BTN | (0u << CS_PLOOPY_BTN_SHIFT) },
    /* 594 */ { s_1904, s_1905, s_1906, s_1907, 581, 0, 0, CS_FLAG_PLOOPY_BTN | (3u << CS_PLOOPY_BTN_SHIFT) },
    /* 595 */ { s_1908, NULL, NULL, s_1909, 6, 601, 13, 0 },
    /* 596 */ { s_1910, NULL, NULL, s_1911, 6, 614, 3, 0 },
    /* 597 */ { s_1912, NULL, NULL, s_1913, 6, 617, 4, 0 },
    /* 598 */ { s_1914, NULL, NULL, s_1915, 6, 621, 8, 0 },
    /* 599 */ { s_1916, NULL, NULL, s_1917, 6, 629, 11, 0 },
    /* 600 */ { s_1918, NULL, s_1919, s_1920, 6, 640, 14, 0 },
    /* 601 */ { s_1921, s_1922, NULL, s_1923, 595, 0, 0, 0 },
    /* 602 */ { s_1924, s_1925, s_1926, s_1927, 595, 0, 0, 0 },
    /* 603 */ { s_1928, s_1929, s_1930, s_1931, 595, 0, 0, 0 },
    /* 604 */ { s_1932, s_1933, NULL, s_1934, 595, 0, 0, 0 },
    /* 605 */ { s_1935, s_1936, NULL, s_1937, 595, 0, 0, 0 },
    /* 606 */ { s_1938, s_1939, NULL, s_1940, 595, 0, 0, 0 },
    /* 607 */ { s_1941, s_1942, NULL, s_1943, 595, 0, 0, 0 },
    /* 608 */ { s_1944, s_1945, NULL, s_1946, 595, 0, 0, 0 },
    /* 609 */ { s_1947, s_1948, s_1949, s_1950, 595, 0, 0, 0 },
    /* 610 */ { s_1951, s_1952, s_1953, s_1954, 595, 0, 0, 0 },
    /* 611 */ { s_1955, s_1956, NULL, s_1957, 595, 0, 0, 0 },
    /* 612 */ { s_1958, s_1959, NULL, s_1960, 595, 0, 0, 0 },
    /* 613 */ { s_1961, s_1962, s_1963, s_1964, 595, 0, 0, 0 },
    /* 614 */ { s_1965, s_1966, NULL, s_1967, 596, 0, 0, 0 },
    /* 615 */ { s_1878, s_1968, NULL, s_1969, 596, 0, 0, 0 },
    /* 616 */ { s_1970, s_1971, s_1972, s_1973, 596, 0, 0, 0 },
    /* 617 */ { s_1837, s_1974, s_1975, s_1976, 597, 0, 0, 0 },
    /* 618 */ { s_1977, s_1978, s_1979, s_1980, 597, 0, 0, CS_FLAG_LITERAL },
    /* 619 */ { s_1981, s_1982, NULL, s_1983, 597, 0, 0, 0 },
    /* 620 */ { s_1984, s_1985, s_1986, s_1987, 597, 0, 0, 0 },
    /* 621 */ { s_1988, s_1989, NULL, s_1990, 598, 0, 0, 0 },
    /* 622 */ { s_1991, s_1992, NULL, s_1993, 598, 0, 0, 0 },
    /* 623 */ { s_1994, s_1995, NULL, s_1996, 598, 0, 0, 0 },
    /* 624 */ { s_1997, s_1998, NULL, s_1999, 598, 0, 0, 0 },
    /* 625 */ { s_2000, s_2001, NULL, s_2002, 598, 0, 0, 0 },
    /* 626 */ { s_2003, s_2004, NULL, s_2005, 598, 0, 0, 0 },
    /* 627 */ { s_2006, s_2007, NULL, s_2008, 598, 0, 0, 0 },
    /* 628 */ { s_2009, s_231, s_2010, s_2011, 598, 0, 0, 0 },
    /* 629 */ { s_1003, s_2012, NULL, s_2013, 599, 0, 0, 0 },
    /* 630 */ { s_1006, s_2014, NULL, s_2015, 599, 0, 0, 0 },
    /* 631 */ { s_2016, s_799, NULL, s_2017, 599, 0, 0, 0 },
    /* 632 */ { s_2018, s_2019, NULL, s_2020, 599, 0, 0, 0 },
    /* 633 */ { s_2021, s_2022, NULL, s_2023, 599, 0, 0, 0 },
    /* 634 */ { s_2024, s_2025, NULL, s_2026, 599, 0, 0, 0 },
    /* 635 */ { s_2027, s_2028, NULL, s_2029, 599, 0, 0, 0 },
    /* 636 */ { s_2030, s_2031, NULL, s_2032, 599, 0, 0, 0 },
    /* 637 */ { s_2033, s_2034, NULL, s_2035, 599, 0, 0, 0 },
    /* 638 */ { s_2036, s_2037, NULL, s_2038, 599, 0, 0, 0 },
    /* 639 */ { s_2039, s_2040, NULL, s_2041, 599, 0, 0, 0 },
    /* 640 */ { s_2042, s_2043, s_2044, s_2045, 600, 0, 0, 0 },
    /* 641 */ { s_2046, s_2047, s_2048, s_2049, 600, 0, 0, 0 },
    /* 642 */ { s_2050, s_2051, s_2052, s_2053, 600, 0, 0, 0 },
    /* 643 */ { s_2054, s_2055, s_2056, s_2057, 600, 0, 0, 0 },
    /* 644 */ { s_2058, s_2059, NULL, s_2060, 600, 0, 0, 0 },
    /* 645 */ { s_2061, s_2062, NULL, s_2063, 600, 0, 0, 0 },
    /* 646 */ { s_2064, s_2065, NULL, s_2066, 600, 0, 0, 0 },
    /* 647 */ { s_2067, s_2068, NULL, s_2069, 600, 0, 0, 0 },
    /* 648 */ { s_2070, s_2071, NULL, s_2072, 600, 0, 0, 0 },
    /* 649 */ { s_2073, s_2074, s_2075, s_2076, 600, 0, 0, 0 },
    /* 650 */ { s_2077, s_2078, NULL, s_2079, 600, 0, 0, 0 },
    /* 651 */ { s_2080, s_2081, NULL, s_2082, 600, 0, 0, 0 },
    /* 652 */ { s_1805, s_2083, s_2084, s_2085, 600, 0, 0, 0 },
    /* 653 */ { s_2086, s_2087, s_2088, s_2089, 600, 0, 0, 0 },
    /* 654 */ { s_2090, NULL, NULL, s_2091, 7, 656, 4, 0 },
    /* 655 */ { s_2092, NULL, NULL, s_2093, 7, 700, 5, 0 },
    /* 656 */ { s_2094, NULL, NULL, s_2095, 654, 660, 14, 0 },
    /* 657 */ { s_2096, NULL, NULL, s_2097, 654, 674, 11, 0 },
    /* 658 */ { s_2098, NULL, NULL, s_2099, 654, 685, 9, 0 },
    /* 659 */ { s_2100, NULL, NULL, s_2101, 654, 694, 6, 0 },
    /* 660 */ { s_2102, s_2103, s_2104, s_2105, 656, 0, 0, 0 },
    /* 661 */ { s_2106, s_2107, NULL, s_2108, 656, 0, 0, 0 },
    /* 662 */ { s_2109, s_2110, NULL, s_2111, 656, 0, 0, 0 },
    /* 663 */ { s_2112, s_2113, NULL, s_2114, 656, 0, 0, 0 },
    /* 664 */ { s_2115, s_2116, NULL, s_2117, 656, 0, 0, 0 },
    /* 665 */ { s_2118, s_1901, NULL, s_2119, 656, 0, 0, 0 },
    /* 666 */ { s_2120, s_1905, NULL, s_2121, 656, 0, 0, 0 },
    /* 667 */ { s_2122, s_2123, NULL, s_2124, 656, 0, 0, 0 },
    /* 668 */ { s_2125, s_2126, NULL, s_2127, 656, 0, 0, 0 },
    /* 669 */ { s_2128, s_2129, NULL, s_2130, 656, 0, 0, 0 },
    /* 670 */ { s_2131, s_2132, NULL, s_2133, 656, 0, 0, 0 },
    /* 671 */ { s_2134, s_2135, NULL, s_2136, 656, 0, 0, 0 },
    /* 672 */ { s_2137, s_2138, NULL, s_2139, 656, 0, 0, 0 },
    /* 673 */ { s_2140, s_2141, NULL, s_2142, 656, 0, 0, 0 },
    /* 674 */ { s_2143, s_2144, NULL, s_2145, 657, 0, 0, 0 },
    /* 675 */ { s_2146, s_2147, NULL, s_2148, 657, 0, 0, 0 },
    /* 676 */ { s_2149, s_436, s_2150, s_2151, 657, 0, 0, 0 },
    /* 677 */ { s_2152, s_555, s_2153, s_2154, 657, 0, 0, 0 },
    /* 678 */ { s_2155, s_908, s_2156, s_2157, 657, 0, 0, 0 },
    /* 679 */ { s_2158, s_1447, s_2156, s_2159, 657, 0, 0, 0 },
    /* 680 */ { s_2160, s_490, NULL, s_2161, 657, 0, 0, 0 },
    /* 681 */ { s_2162, s_414, NULL, s_2163, 657, 0, 0, 0 },
    /* 682 */ { s_2164, s_243, NULL, s_2165, 657, 0, 0, 0 },
    /* 683 */ { s_2166, s_2167, NULL, s_2168, 657, 0, 0, 0 },
    /* 684 */ { s_2169, s_2012, s_2170, s_2171, 657, 0, 0, 0 },
    /* 685 */ { s_2172, s_2173, NULL, s_2174, 658, 0, 0, 0 },
    /* 686 */ { s_2175, s_2004, NULL, s_2176, 658, 0, 0, 0 },
    /* 687 */ { s_2177, s_2178, NULL, s_2179, 658, 0, 0, 0 },
    /* 688 */ { s_2180, s_2181, NULL, s_2182, 658, 0, 0, 0 },
    /* 689 */ { s_2183, s_2184, NULL, s_2185, 658, 0, 0, 0 },
    /* 690 */ { s_2186, s_2187, NULL, s_2188, 658, 0, 0, 0 },
    /* 691 */ { s_2189, s_2190, s_2191, s_2192, 658, 0, 0, 0 },
    /* 692 */ { s_2193, s_2194, NULL, s_2195, 658, 0, 0, 0 },
    /* 693 */ { s_2196, s_2197, NULL, s_2198, 658, 0, 0, 0 },
    /* 694 */ { s_2199, s_2200, NULL, s_2201, 659, 0, 0, 0 },
    /* 695 */ { s_2202, s_2203, NULL, s_2204, 659, 0, 0, 0 },
    /* 696 */ { s_2205, s_1952, NULL, s_2206, 659, 0, 0, 0 },
    /* 697 */ { s_2207, s_2208, NULL, s_2209, 659, 0, 0, 0 },
    /* 698 */ { s_2210, s_2211, NULL, s_2212, 659, 0, 0, 0 },
    /* 699 */ { s_1935, s_1936, NULL, s_2213, 659, 0, 0, 0 },
    /* 700 */ { s_2094, NULL, NULL, s_2214, 655, 705, 6, 0 },
    /* 701 */ { s_2215, NULL, NULL, s_2216, 655, 711, 12, 0 },
    /* 702 */ { s_2217, NULL, NULL, s_2218, 655, 723, 3, 0 },
    /* 703 */ { s_2219, NULL, NULL, s_2220, 655, 726, 5, 0 },
    /* 704 */ { s_1659, NULL, NULL, s_2221, 655, 731, 6, 0 },
    /* 705 */ { s_2222, s_1593, NULL, s_2223, 700, 0, 0, 0 },
    /* 706 */ { s_2224, s_1596, NULL, s_2225, 700, 0, 0, 0 },
    /* 707 */ { s_2226, s_2227, NULL, s_2228, 700, 0, 0, 0 },
    /* 708 */ { s_2229, s_2230, NULL, s_2231, 700, 0, 0, 0 },
    /* 709 */ { s_2205, s_1952, NULL, s_2232, 700, 0, 0, 0 },
    /* 710 */ { s_1935, s_1936, NULL, s_2233, 700, 0, 0, 0 },
    /* 711 */ { s_2234, s_2144, NULL, s_2235, 701, 0, 0, 0 },
    /* 712 */ { s_2236, s_2237, NULL, s_2238, 701, 0, 0, 0 },
    /* 713 */ { s_2239, s_2240, NULL, s_2241, 701, 0, 0, 0 },
    /* 714 */ { s_2242, s_2243, NULL, s_2244, 701, 0, 0, 0 },
    /* 715 */ { s_1904, s_2132, NULL, s_2245, 701, 0, 0, 0 },
    /* 716 */ { s_2246, s_2247, NULL, s_2248, 701, 0, 0, 0 },
    /* 717 */ { s_2249, s_2250, NULL, s_2251, 701, 0, 0, 0 },
    /* 718 */ { s_1096, s_1447, NULL, s_2252, 701, 0, 0, 0 },
    /* 719 */ { s_2253, s_2254, NULL, s_2255, 701, 0, 0, 0 },
    /* 720 */ { s_2256, s_2257, NULL, s_2258, 701, 0, 0, 0 },
    /* 721 */ { s_2259, s_713, NULL, s_2260, 701, 0, 0, 0 },
    /* 722 */ { s_2261, s_2262, s_2263, s_2264, 701, 0, 0, CS_FLAG_LITERAL },
    /* 723 */ { s_2265, s_2126, NULL, s_2266, 702, 0, 0, 0 },
    /* 724 */ { s_2267, s_2268, NULL, s_2269, 702, 0, 0, 0 },
    /* 725 */ { s_2270, s_2271, NULL, s_2272, 702, 0, 0, 0 },
    /* 726 */ { s_2273, s_1596, NULL, s_2274, 703, 0, 0, 0 },
    /* 727 */ { s_2275, s_2144, NULL, s_2276, 703, 0, 0, 0 },
    /* 728 */ { s_2277, s_2254, NULL, s_2278, 703, 0, 0, 0 },
    /* 729 */ { s_2279, s_2280, NULL, s_2281, 703, 0, 0, 0 },
    /* 730 */ { s_2282, s_2283, NULL, s_2284, 703, 0, 0, 0 },
    /* 731 */ { s_2285, s_2286, NULL, s_2287, 704, 0, 0, 0 },
    /* 732 */ { s_2288, s_2289, NULL, s_2290, 704, 0, 0, 0 },
    /* 733 */ { s_2291, s_2292, NULL, s_2293, 704, 0, 0, 0 },
    /* 734 */ { s_2294, s_2295, NULL, s_2296, 704, 0, 0, 0 },
    /* 735 */ { s_2297, s_2298, NULL, s_2299, 704, 0, 0, 0 },
    /* 736 */ { s_2300, s_2301, NULL, s_2302, 704, 0, 0, 0 },
};
