#ifndef _GOOROOM_FEEDBACK_WRITE_DIALOG_H_
#define _GOOROOM_FEEDBACK_WRITE_DIALOG_H_

#include <gtk/gtk.h>
#include <glib-object.h>

G_BEGIN_DECLS

#define GOOROOM_TYPE_FEEDBACK_WRITE_DIALOG            (gooroom_feedback_write_dialog_get_type ())
#define GOOROOM_FEEDBACK_WRITE_DIALOG(obj)            (G_TYPE_CHECK_INSTANCE_CAST ((obj), GOOROOM_TYPE_FEEDBACK_WRITE_DIALOG, GooroomFeedbackWriteDialog))
#define GOOROOM_FEEDBACK_WRITE_DIALOG_CLASS(klass)    (G_TYPE_CHECK_CLASS_CAST ((klass),  GOOROOM_TYPE_FEEDBACK_WRITE_DIALOG, GooroomFeedbackWriteDialogClass))
#define GOOROOM_IS_FEEDBACK_WRITE_DIALOG(obj)         (G_TYPE_CHECK_INSTANCE_TYPE ((obj), GOOROOM_TYPE_FEEDBACK_WRITE_DIALOG))
#define GOOROOM_IS_FEEDBACK_WRITE_DIALOG_CLASS(klass) (G_TYPE_CHECK_CLASS_TYPE ((klass),  GOOROOM_TYPE_FEEDBACK_WRITE_DIALOG))
#define GOOROOM_FEEDBACK_WRITE_DIALOG_GET_CLASS(obj)  (G_TYPE_INSTANCE_GET_CLASS ((obj),  GOOROOM_TYPE_FEEDBACK_WRITE_DIALOG, GooroomFeedbackWriteDialogClass))

typedef struct _GooroomFeedbackWriteDialog GooroomFeedbackWriteDialog;
typedef struct _GooroomFeedbackWriteDialogClass GooroomFeedbackWriteDialogClass;
typedef struct _GooroomFeedbackWriteDialogPrivate GooroomFeedbackWriteDialogPrivate;


struct _GooroomFeedbackWriteDialog {
  GtkDialog __parent__;

  GooroomFeedbackWriteDialogPrivate *priv;
};

struct _GooroomFeedbackWriteDialogClass {
  GtkDialogClass __parent_class__;
};


GType      gooroom_feedback_write_dialog_get_type (void) G_GNUC_CONST;

GtkWidget *gooroom_feedback_write_dialog_new      (GtkWindow *parent);


G_END_DECLS

//#define GOOROOM_FEEDBACK_DIALOG_TYPE (gooroom_feedback_dialog_get_type ())

//#define GFB_TITLE_LEN 25

//#define GOOROOM_FEEDBACK_DIALOG_UI "/kr/gooroom/gooroom-feedback-client/gooroom-feedback-client-dialog.ui"
//#define GOOROOM_FEEDBACK_CSS       "/kr/gooroom/gooroom-feedback-client/gooroom-feedback-client.css"
//#define GOOROOM_FEEDBACK_CONF      "/etc/gooroom/gooroom-feedback-client/gooroom-feedback-client.conf"
//#define GOOROOM_FEEDBACK_LOG       "/.local/share/gooroom-feedback-client.log"

//G_DECLARE_FINAL_TYPE (GooroomFeedbackDialog, gooroom_feedback_dialog, GOOROOM_FEEDBACK, DIALOG, GtkDialog)

//GooroomFeedbackDialog *gooroom_feedback_dialog_new (void);

#endif
